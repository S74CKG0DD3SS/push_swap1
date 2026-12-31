/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anel-kam <anel-kam@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 15:04:47 by anel-kam          #+#    #+#             */
/*   Updated: 2026/12/30 15:31:53 by anel-kam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	atoi_perso(const char *s, int *value)
{
	long	result;
	int		sign;
	int		digit;

	if (!s || !*s)
		return (0);
	sign = 1;
	if (*s == '-' || *s == '+')
		if (*s++ == '-')
			sign = -1;
	if (!*s)
		return (0);
	result = 0;
	while (*s)
	{
		if (*s < '0' || *s > '9')
			return (0);
		digit = *s++ - '0';
		if (result > 214748364L || (result == 214748364L
				&& digit > 7 + (sign == -1)))
			return (0);
		result = result * 10 + digit;
	}
	*value = (int)(result * sign);
	return (1);
}

int	duplicate_checker(t_stack *stack_a, int value)
{
	t_node	*ptr;
	int		index;

	index = 0;
	ptr = stack_a->top;
	while (index < stack_a->size)
	{
		if (ptr->value == value)
			return (0);
		ptr = ptr->next;
		index++;
	}
	return (1);
}

int	token_parser(const char *av, t_stack *a)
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
		return (free_all(parts, total), 0);
	index = 0;
	while (index < total)
	{
		if (!atoi_perso(parts[index], &value)
			|| !duplicate_checker(a, value) || !node_linker(a, value))
			return (free_all(parts, total), 0);
		index++;
	}
	free_all(parts, total);
	return (1);
}

int	check_sort(t_stack *stack)
{
	t_node	*cur_node;
	int		index;

	cur_node = stack->top;
	index = 0;
	if (stack->size < 2)
		return (1);
	while (index < stack->size - 1)
	{
		if (cur_node->value > cur_node->next->value)
			return (0);
		cur_node = cur_node->next;
		index++;
	}
	return (1);
}

int	find_small_rank(t_stack *stack, int target)
{
	t_node	*cur_node;
	int		index;

	index = 0;
	cur_node = stack->top;
	while (index < stack->size)
	{
		if (cur_node->rank == target)
			return (index);
		cur_node = cur_node->next;
		index++;
	}
	return (-1);
}
