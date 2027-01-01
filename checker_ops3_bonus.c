/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_ops3_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roel-oua <<roel-oua@student.1337.ma>>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 15:21:01 by roel-oua          #+#    #+#             */
/*   Updated: 2027/01/01 15:40:28 by roel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void checker_pb(t_tools1 *t)
{
    push_stack(&t->b, &t->a);
}

void checker_ra(t_tools1 *t)
{
    rotate_stack(&t->a);
}

void checker_rb(t_tools1 *t)
{
    rotate_stack(&t->b);
}

void checker_rr(t_tools1 *t)
{
    rotate_stack(&t->a);
    rotate_stack(&t->b);
}

void checker_rra(t_tools1 *t)
{
    reverse_rotate_stack(&t->a);
}