/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_ops1_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roel-oua <<roel-oua@student.1337.ma>>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 15:20:38 by roel-oua          #+#    #+#             */
/*   Updated: 2027/01/01 15:37:56 by roel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void swap_stack(t_stack1 *s)
{
    int tmp;

    if (s->size < 2)
        return ;
    tmp = s->top->value;
    s->top->value = s->top->next->value;
    s->top->next->value = tmp;
    tmp = s->top->rank;
    s->top->rank = s->top->next->rank;
    s->top->next->rank = tmp;
}

t_node1 *remove_top(t_stack1 *s)
{
    t_node1 *node;

    if (!s->top)
        return (NULL);
    node = s->top;
    if (s->size == 1)
        s->top = NULL;
    else
    {
        s->top = node->next;
        s->top->previous = node->previous;
        node->previous->next = s->top;
    }
    s->size--;
    node->next = NULL;
    node->previous = NULL;
    return (node);
}

void push_top(t_stack1 *s, t_node1 *node)
{
    t_node1 *last;

    if (!node)
        return ;
    if (!s->top)
    {
        node->next = node;
        node->previous = node;
        s->top = node;
    }
    else
    {
        last = s->top->previous;
        node->next = s->top;
        node->previous = last;
        last->next = node;
        s->top->previous = node;
        s->top = node;
    }
    s->size++;
}

void push_stack(t_stack1 *dst, t_stack1 *src)
{
    t_node1 *node;

    node = remove_top(src);
    push_top(dst, node);
}

void rotate_stack(t_stack1 *s)
{
    if (s->size < 2)
        return ;
    s->top = s->top->next;
}

