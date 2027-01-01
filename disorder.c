/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roel-oua <<roel-oua@student.1337.ma>>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 14:19:40 by anel-kam          #+#    #+#             */
/*   Updated: 2027/01/01 14:47:22 by roel-oua         ###   ########.fr       */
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
