/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anel-kam <anel-kam@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 14:19:40 by anel-kam          #+#    #+#             */
/*   Updated: 2026/12/30 15:31:22 by anel-kam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static long	count_mistakes(t_node *cur_node, int rem)
{
	t_node	*tmp;
	long	mistakes;
	int		j;

	tmp = cur_node->next;
	j = 0;
	mistakes = 0;
	while (j < rem)
	{
		if (cur_node->value > tmp->value)
			mistakes++;
		tmp = tmp->next;
		j++;
	}
	return (mistakes);
}

double	compute_disorder(t_stack *a)
{
	t_node	*cur_node;
	long	mistakes;
	long	total_pairs;
	int		index;

	if (!a || a->size < 2)
		return (0.0);
	mistakes = 0;
	index = 0;
	cur_node = a->top;
	total_pairs = (long)a->size * (long)(a->size - 1) / 2;
	while (index < a->size - 1)
	{
		mistakes += count_mistakes(cur_node, a->size - 1 - index);
		cur_node = cur_node->next;
		index++;
	}
	return ((double)mistakes / (double)total_pairs);
}

int	node_rank(t_stack *a, int value)
{
	t_node	*tmp;
	int		rank;
	int		j;

	j = 0;
	rank = 0;
	tmp = a->top;
	while (j < a->size)
	{
		if (tmp->value < value)
			rank++;
		tmp = tmp->next;
		j++;
	}
	return (rank);
}

void	rank_stack(t_stack *a)
{
	t_node	*cur_node;
	int		index;

	index = 0;
	cur_node = a->top;
	while (index < a->size)
	{
		cur_node->rank = node_rank(a, cur_node->value);
		cur_node = cur_node->next;
		index++;
	}
}
