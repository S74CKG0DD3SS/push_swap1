/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roel-oua <roel-oua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 15:22:18 by roel-oua          #+#    #+#             */
/*   Updated: 2027/01/01 17:48:31 by roel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_top(t_stack *stack)
{
	int	tmp_val;
	int	tmp_rank;

	if (stack->size < 2)
		return ;
	tmp_val = stack->top->value;
	tmp_rank = stack->top->rank;
	stack->top->value = stack->top->next->value;
	stack->top->rank = stack->top->next->rank;
	stack->top->next->value = tmp_val;
	stack->top->next->rank = tmp_rank;
}

void	sa_op(t_tools *t)
{
	if (t->a.size < 2)
		return ;
	swap_top(&t->a);
	record_op(t, SA_OP, "sa\n");
}

void	sb_op(t_tools *t)
{
	if (t->b.size < 2)
		return ;
	swap_top(&t->b);
	record_op(t, SB_OP, "sb\n");
}

void	ss_op(t_tools *t)
{
	if (t->a.size < 2 && t->b.size < 2)
		return ;
	swap_top(&t->a);
	swap_top(&t->b);
	record_op(t, SS_OP, "ss\n");
}
