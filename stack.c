/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anel-kam <anel-kam@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 22:41:25 by anel-kam          #+#    #+#             */
/*   Updated: 2026/12/30 15:32:45 by anel-kam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_stack *stack)
{
	t_node	*node;
	t_node	*tmp_node;
	int		index;

	index = 0;
	if (!stack || !stack->top || stack->size == 0)
		return ;
	node = stack->top;
	while (index < stack->size)
	{
		tmp_node = node->next;
		free(node);
		node = tmp_node;
		index++;
	}
	stack->top = NULL;
	stack->size = 0;
}

t_node	*create_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->rank = 0;
	node->previous = NULL;
	node->next = NULL;
	return (node);
}

int	node_linker(t_stack *stack, int value)
{
	t_node	*node;
	t_node	*last;

	node = create_node(value);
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

void	top_insertion(t_stack *stack, t_node *node)
{
	t_node	*tmp_node;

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
		tmp_node = stack->top->previous;
		node->next = stack->top;
		node->previous = tmp_node;
		tmp_node->next = node;
		stack->top->previous = node;
		stack->top = node;
	}
	stack->size++;
}

t_node	*detach_top(t_stack *stack)
{
	t_node	*node;

	if (!stack || stack->size == 0)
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
