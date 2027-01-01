/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rot_ops.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roel-oua <<roel-oua@student.1337.ma>>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 15:22:02 by roel-oua          #+#    #+#             */
/*   Updated: 2027/01/01 16:04:30 by roel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	record_op(t_tools *t, t_operations op, const char *name)
{
	int	len;

	t->ops[op]++;
	t->total_operations++;
	if (t->silent)
		return ;
	len = 0;
	while (name[len])
		len++;
	write(1, name, len);
}

void	ra_op(t_tools *t)
{
	if (t->a.size < 2)
		return ;
	t->a.top = t->a.top->next;
	record_op(t, RA_OP, "ra\n");
}

void	rb_op(t_tools *t)
{
	if (t->b.size < 2)
		return ;
	t->b.top = t->b.top->next;
	record_op(t, RB_OP, "ra\n");
}

void	rr_op(t_tools *t)
{
	if (t->a.size < 2 && t->b.size < 2)
		return ;
	if (t->a.size >= 2)
		t->a.top = t->a.top->next;
	if (t->b.size >= 2)
		t->b.top = t->b.top->next;
	record_op(t, RR_OP, "rr\n");
}
