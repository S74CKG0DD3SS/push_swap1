/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_starter.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anel-kam <anel-kam@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 20:43:11 by anel-kam          #+#    #+#             */
/*   Updated: 2026/12/30 15:31:07 by anel-kam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	effective_selector(t_tools *t)
{
	if (t->strategy != ADAPTIVE_STRATEGY)
	{
		t->effective = t->strategy;
		return ;
	}
	if (t->a.size <= 5)
		t->effective = SIMPLE_STRATEGY;
	else if (t->disorder < 0.2)
		t->effective = SIMPLE_STRATEGY;
	else if (t->disorder < 0.5)
		t->effective = MEDIUM_STRATEGY;
	else
		t->effective = COMPLEX_STRATEGY;
}

void	strat_runner(t_tools *t)
{
	effective_selector(t);
	if (t->effective == SIMPLE_STRATEGY)
		simple_sort(t);
	else if (t->effective == MEDIUM_STRATEGY)
		medium_sort(t);
	else
		complex_sort(t);
}
