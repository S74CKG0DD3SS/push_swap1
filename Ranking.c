/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ranking.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anel-kam <anel-kam@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 15:21:52 by roel-oua          #+#    #+#             */
/*   Updated: 2027/01/01 18:03:55 by anel-kam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rank_stack(t_stack *a)
{
	t_node	*current;
	t_node	*runner;
	int		count;
	int		i;
	int		j;

	if (!a || !a->top)
		return ;
	current = a->top;
	i = 0;
	while (i < a->size)
	{
		count = 0;
		runner = a->top;
		j = 0;
		while (j < a->size)
		{
			(void)(current->value > runner->value && count++);
			runner = runner->next;
			j++;
		}
		current->rank = count;
		current = current->next;
		i++;
	}
}
