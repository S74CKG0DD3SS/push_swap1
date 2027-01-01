/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roel-oua <roel-oua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 15:04:34 by anel-kam          #+#    #+#             */
/*   Updated: 2027/01/01 17:47:58 by roel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	error_exit(t_tools *tools)
{
	free_stack(&tools->a);
	free_stack(&tools->b);
	write(2, "Error\n", 6);
	exit(1);
}
#include <stdio.h>

int	main(int ac, char **av)
{
	t_tools	tools;

	if (ac < 2)
		return (0);
	ft_bzero(&tools, sizeof(tools));
	if (!arg_parser(ac, av, &tools))
		error_exit(&tools);
	if (tools.a.size == 0)
		return (0);
	tools.disorder = compute_disorder(&tools.a);
	if (tools.disorder > 0.0)
	{
		rank_stack(&tools.a);
		strat_runner(&tools);
	}
	else
		effective_selector(&tools);
	if (tools.bench)
		print_bench(&tools);
	free_stack(&tools.a);
	free_stack(&tools.b);
	return (0);
}
