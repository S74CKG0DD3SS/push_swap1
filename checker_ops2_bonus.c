/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_ops2_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roel-oua <roel-oua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 17:47:20 by roel-oua          #+#    #+#             */
/*   Updated: 2027/01/01 17:47:25 by roel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void reverse_rotate_stack(t_stack1 *s)
{
    if (s->size < 2)
        return ;
    s->top = s->top->previous;
}

void checker_sa(t_tools1 *t)
{
    swap_stack(&t->a);
}

void checker_sb(t_tools1 *t)
{
    swap_stack(&t->b);
}

void checker_ss(t_tools1 *t)
{
    swap_stack(&t->a);
    swap_stack(&t->b);
}

void checker_pa(t_tools1 *t)
{
    push_stack(&t->a, &t->b);
}