/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anel-kam <anel-kam@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 19:37:23 by anel-kam          #+#    #+#             */
/*   Updated: 2027/01/01 18:03:06 by anel-kam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_max_bits(int size)
{
	int	max_rank;
	int	bits;

	max_rank = size - 1;
	bits = 0;
	while ((max_rank >> bits) != 0)
		bits++;
	return (bits);
}

void	complex_sort(t_tools *t)
{
	int	max_bits;
	int	cur_bit;
	int	size;
	int	index;

	size = t->a.size;
	cur_bit = 0;
	max_bits = get_max_bits(size);
	while (cur_bit < max_bits && !check_sort(&t->a))
	{
		index = 0;
		while (index < size)
		{
			if (((t->a.top->rank >> cur_bit) & 1) == 0)
				pb_op(t);
			else
				ra_op(t);
			index++;
		}
		while (t->b.size > 0)
			pa_op(t);
		cur_bit++;
	}
}
