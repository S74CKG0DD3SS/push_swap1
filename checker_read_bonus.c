/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_read_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roel-oua <roel-oua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 15:21:12 by roel-oua          #+#    #+#             */
/*   Updated: 2027/01/01 17:47:39 by roel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	read_instruction(char *instruction)
{
	char	c;
	int		i;
	int		bytes;

	i = 0;
	while (1)
	{
		bytes = read(0, &c, 1);
		if (bytes <= 0 || c == '\n')
			break ;
		if (i == 3)
			return (-1);
		instruction[i++] = c;
	}
	instruction[i] = '\0';
	if (bytes < 0)
		return (-1);
	if (i == 0 && bytes == 0)
		return (0);
	return (1);
}

int	read_instructions(t_tools1 *t)
{
	char	instruction[4];
	int		status;

	status = read_instruction(instruction);
	while (status == 1)
	{
		if (!execute_instruction(t, instruction))
			return (0);
		status = read_instruction(instruction);
	}
	if (status == -1)
		return (0);
	return (1);
}

