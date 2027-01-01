/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_utils_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anel-kam <anel-kam@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 15:21:17 by roel-oua          #+#    #+#             */
/*   Updated: 2027/01/01 18:02:59 by anel-kam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	parse_checker_args(int argc, char **argv, t_tools1 *tools)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (!parse_token_bonus(argv[i], &tools->a))
			return (0);
		i++;
	}
	return (1);
}

int	is_stack_sorted(t_stack1 *stack)
{
	t_node1	*current;
	int		i;

	if (!stack || stack->size < 2)
		return (1);
	current = stack->top;
	i = 0;
	while (i < stack ->size - 1)
	{
		if (current->value > current->next->value)
			return (0);
		current = current->next;
		i++;
	}
	return (1);
}

int	parse_token_bonus(const char *av, t_stack1 *a)
{
	char	**parts;
	int		value;
	int		index;
	int		total;

	parts = split_perso(av);
	if (!parts)
		return (0);
	total = 0;
	while (parts[total])
		total++;
	if (total == 0)
		return (free_all_bonus(parts, total), 0);
	index = 0;
	while (index < total)
	{
		if (!atoi_perso(parts[index], &value)
			|| !duplicate_checker_bonus(a, value)
			|| !node_linker_bonus(a, value))
			return (free_all_bonus(parts, total), 0);
		index++;
	}
	free_all_bonus(parts, total);
	return (1);
}

void	free_stack_bonus(t_stack1 *stack)
{
	t_node1	*node;
	t_node1	*tmp_node;
	int		index;

	index = 0;
	if (!stack || !stack->top || stack->size == 0)
		return ;
	node = stack->top;
	while (index < stack->size)
	{
		tmp_node = node->next;
		free(node);
		node = tmp_node;
		index++;
	}
	stack->top = NULL;
	stack->size = 0;
}

char	**free_all_bonus(char **copy, int i)
{
	if (!copy)
		return (NULL);
	while (i > 0)
	{
		i--;
		free(copy[i]);
	}
	free(copy);
	return (NULL);
}
