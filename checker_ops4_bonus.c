/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_ops4_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roel-oua <<roel-oua@student.1337.ma>>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 15:21:07 by roel-oua          #+#    #+#             */
/*   Updated: 2027/01/01 16:12:04 by roel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void checker_rrb(t_tools1 *t)
{
    reverse_rotate_stack(&t->b);
}

void checker_rrr(t_tools1 *t)
{
    reverse_rotate_stack(&t->a);
    reverse_rotate_stack(&t->b);
}

int	duplicate_checker_bonus(t_stack1 *stack_a, int value)
{
	t_node1	*ptr;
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

int	node_linker_bonus(t_stack1 *stack, int value)
{
	t_node1	*node;
	t_node1	*last;

	node = create_node_bonus(value);
	if (!node)
		return (0);
	if (stack->size == 0)
	{
		stack->top = node;
		node->next = node;
		node->previous = node;
	}
	else
	{
		last = stack->top->previous;
		node->next = stack->top;
		node->previous = last;
		last->next = node;
		stack->top->previous = node;
	}
	stack->size++;
	return (1);
}
t_node1	*create_node_bonus(int value)
{
	t_node1	*node;

	node = malloc(sizeof(t_node1));
	if (!node)
		return (NULL);
	node->value = value;
	node->rank = 0;
	node->previous = NULL;
	node->next = NULL;
	return (node);
}