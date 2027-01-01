/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roel-oua <<roel-oua@student.1337.ma>>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 15:20:26 by roel-oua          #+#    #+#             */
/*   Updated: 2027/01/01 15:31:43 by roel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	main(int argc, char **argv)
{
	t_tools1	tools;

	if (argc < 2)
		return (0);
	ft_bzero(&tools, sizeof(t_tools1));
	if (!parse_checker_args(argc, argv, &tools))
	{
		write(2, "Error\n", 6);
		free_stack_bonus(&tools.a);
		return (1);
	}
	if (!read_instructions(&tools))
	{
		write(2, "Error\n", 6);
		free_stack_bonus(&tools.a);
		free_stack_bonus(&tools.b);
		return (1);
	}
	if (is_stack_sorted(&tools.a) && tools.b.size == 0)
		write (1, "OK\n", 3);
	else
		write (1, "KO\n", 3);
	free_stack_bonus(&tools.a);
	free_stack_bonus(&tools.b);
	return (0);
}

