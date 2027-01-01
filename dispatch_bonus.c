/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dispatch_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roel-oua <roel-oua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 15:21:21 by roel-oua          #+#    #+#             */
/*   Updated: 2027/01/01 17:47:53 by roel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int execute_instruction(t_tools1 *t, char *instruction)
{
    if (!ft_strcmp(instruction, "sa"))
        return (checker_sa(t), 1);
    if (!ft_strcmp(instruction, "sb"))
        return (checker_sb(t), 1);
    if (!ft_strcmp(instruction, "ss"))
        return (checker_ss(t), 1);
    if (!ft_strcmp(instruction, "pa"))
        return (checker_pa(t), 1);
    if (!ft_strcmp(instruction, "pb"))
        return (checker_pb(t), 1);
    if (!ft_strcmp(instruction, "ra"))
        return (checker_ra(t), 1);
    if (!ft_strcmp(instruction, "rb"))
        return (checker_rb(t), 1);
    if (!ft_strcmp(instruction, "rr"))
        return (checker_rr(t), 1);
    if (!ft_strcmp(instruction, "rra"))
        return (checker_rra(t), 1);
    if (!ft_strcmp(instruction, "rrb"))
        return (checker_rrb(t), 1);
    if (!ft_strcmp(instruction, "rrr"))
        return (checker_rrr(t), 1);
    return (0);
}