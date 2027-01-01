/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_starter.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roel-oua <roel-oua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 17:46:44 by roel-oua          #+#    #+#             */
/*   Updated: 2027/01/01 17:46:45 by roel-oua         ###   ########.fr       */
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
