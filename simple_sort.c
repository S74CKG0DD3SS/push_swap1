/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roel-oua <roel-oua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 15:22:09 by roel-oua          #+#    #+#             */
/*   Updated: 2027/01/01 17:48:25 by roel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_tools *t)
{
	int	a;
	int	b;
	int	c;

	a = t->a.top->rank;
	b = t->a.top->next->rank;
	c = t->a.top->previous->rank;
	if (a > b && a > c)
		ra_op(t);
	else if (b > a && b > c)
		rra_op(t);
	if (t->a.top->rank > t->a.top->next->rank)
		sa_op(t);
}

static void	move_to_top_a(t_tools *t, int position)
{
	int	steps;

	if (position <= (t->a.size / 2))
	{
		while (position-- > 0)
			ra_op(t);
	}
	else
	{
		steps = t->a.size - position;
		while (steps-- > 0)
			rra_op(t);
	}
}

void	simple_sort(t_tools *t)
{
	int	target;
	int	position;

	target = 0;
	if (t->a.size == 2)
	{
		if (t->a.top->rank > t->a.top->next->rank)
			sa_op(t);
		return ;
	}
	while (t->a.size > 3 && !check_sort(&t->a))
	{
		position = find_small_rank(&t->a, target);
		move_to_top_a(t, position);
		pb_op(t);
		target++;
	}
	if (t->a.size == 3 && !check_sort(&t->a))
		sort_three(t);
	while (t->b.size > 0)
		pa_op(t);
}
