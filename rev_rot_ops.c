/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rot_ops.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roel-oua <<roel-oua@student.1337.ma>>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 15:21:57 by roel-oua          #+#    #+#             */
/*   Updated: 2027/01/01 16:04:13 by roel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra_op(t_tools *t)
{
	if (t->a.size < 2)
		return ;
	t->a.top = t->a.top->previous;
	record_op(t, RRA_OP, "rra\n");
}

void	rrb_op(t_tools *t)
{
	if (t->b.size < 2)
		return ;
	t->b.top = t->b.top->previous;
	record_op(t, RRB_OP, "rrb\n");
}

void	rrr_op(t_tools *t)
{
	if (t->a.size < 2 && t->b.size < 2)
		return ;
	if (t->a.size >= 2)
		t->a.top = t->a.top->previous;
	if (t->b.size >= 2)
		t->b.top = t->b.top->previous;
	record_op(t, RRR_OP, "rrr\n");
}
