/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anel-kam <anel-kam@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 07:25:34 by anel-kam          #+#    #+#             */
/*   Updated: 2027/01/01 18:03:37 by anel-kam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_sqrt(int n)
{
	int	square;

	if (n <= 0)
		return (0);
	square = 1;
	while (square <= 46340 && square * square <= n)
		square++;
	return (square - 1);
}

static void	move_to_top_b(t_tools *t, int position)
{
	int	steps;

	if (position <= (t->b.size / 2))
	{
		while (position-- > 0)
			rb_op(t);
	}
	else
	{
		steps = t->b.size - position;
		while (steps-- > 0)
			rrb_op(t);
	}
}

static void	chunk_push(t_tools *t, int low_rank, int high_rank)
{
	int	remaining;
	int	mid_rank;
	int	need_rb;

	remaining = high_rank - low_rank + 1;
	mid_rank = low_rank + remaining / 2;
	need_rb = 0;
	while (remaining-- > 0)
	{
		while (t->a.top->rank < low_rank || t->a.top->rank > high_rank)
		{
			if (need_rb && t->b.size > 1)
				rr_op(t);
			else
				ra_op(t);
			need_rb = 0;
		}
		if (need_rb && t->b.size > 1)
			rb_op(t);
		need_rb = (t->a.top->rank < mid_rank);
		pb_op(t);
	}
	if (need_rb && t->b.size > 1)
		rb_op(t);
}

void	medium_sort(t_tools *t)
{
	int	stack_size;
	int	chunk_size;
	int	low_rank;
	int	high_rank;

	stack_size = t->a.size;
	chunk_size = (ft_sqrt(stack_size) * 3) / 2;
	if (chunk_size < 1)
		chunk_size = 1;
	low_rank = 0;
	while (low_rank < stack_size)
	{
		high_rank = low_rank + chunk_size - 1;
		if (high_rank >= stack_size)
			high_rank = stack_size - 1;
		chunk_push(t, low_rank, high_rank);
		low_rank += chunk_size;
	}
	while (t->b.size > 0)
	{
		move_to_top_b(t, find_small_rank(&t->b, t->b.size - 1));
		pa_op(t);
	}
}
