/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roel-oua <<roel-oua@student.1337.ma>>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 15:21:45 by roel-oua          #+#    #+#             */
/*   Updated: 2027/01/01 16:35:02 by roel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*detach_top(t_stack *stack)
{
	t_node	*node;

	if (stack->size == 0)
		return (NULL);
	node = stack->top;
	if (stack->size == 1)
		stack->top = NULL;
	else
	{
		node->previous->next = node->next;
		node->next->previous = node->previous;
		stack->top = node->next;
	}
	node->next = node;
	node->previous = node;
	stack->size--;
	return (node);
}

void	insert_top(t_stack *stack, t_node *node)
{
	t_node	*last;

	if (!node)
		return ;
	if (stack->size == 0)
	{
		node->next = node;
		node->previous = node;
		stack->top = node;
	}
	else
	{
		last = stack->top->previous;
		node->next = stack->top;
		node->previous = last;
		last->next = node;
		stack->top->previous = node;
		stack->top = node;
	}
	stack->size++;
}

void	pa_op(t_tools *t)
{
	t_node	*node;

	if (t->b.size == 0)
		return ;
	node = detach_top(&t->b);
	insert_top(&t->a, node);
	record_op(t, PA_OP, "pa\n");
}

void	pb_op(t_tools *t)
{
	t_node	*node;

	if (t->a.size == 0)
		return ;
	node = detach_top(&t->a);
	insert_top(&t->b, node);
	record_op(t, PB_OP, "pb\n");
}
