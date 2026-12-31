/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anel-kam <anel-kam@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:30:18 by anel-kam          #+#    #+#             */
/*   Updated: 2026/12/30 15:39:27 by anel-kam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	put_str_err(const char *s)
{
	int	len;

	len = 0;
	while (s[len])
		len++;
	write(2, s, len);
}

static void	put_nbr_err(long n)
{
	char	c;

	if (n >= 10)
		put_nbr_err(n / 10);
	c = '0' + (n % 10);
	write(2, &c, 1);
}

static void	print_strategy(t_tools *t)
{
	put_str_err("[bench] strategy: ");
	if (t->strategy == ADAPTIVE_STRATEGY)
		put_str_err("Adaptive / ");
	else if (t->strategy == SIMPLE_STRATEGY)
		put_str_err("Simple / ");
	else if (t->strategy == MEDIUM_STRATEGY)
		put_str_err("Medium / ");
	else
		put_str_err("Complex / ");
	if (t->effective == SIMPLE_STRATEGY)
		put_str_err("O(n^2)\n");
	else if (t->effective == MEDIUM_STRATEGY)
		put_str_err("O(n*sqrt(n))\n");
	else
		put_str_err("O(n log n)\n");
}

static void	print_ops(t_tools *t)
{
	put_str_err("[bench] sa: ");
	put_nbr_err(t->ops[SA_OP]);
	put_str_err("  sb: ");
	put_nbr_err(t->ops[SB_OP]);
	put_str_err("  ss: ");
	put_nbr_err(t->ops[SS_OP]);
	put_str_err("  pa: ");
	put_nbr_err(t->ops[PA_OP]);
	put_str_err("  pb: ");
	put_nbr_err(t->ops[PB_OP]);
	put_str_err("\n[bench] ra: ");
	put_nbr_err(t->ops[RA_OP]);
	put_str_err("  rb: ");
	put_nbr_err(t->ops[RB_OP]);
	put_str_err("  rr: ");
	put_nbr_err(t->ops[RR_OP]);
	put_str_err("  rra: ");
	put_nbr_err(t->ops[RRA_OP]);
	put_str_err("  rrb: ");
	put_nbr_err(t->ops[RRB_OP]);
	put_str_err("  rrr: ");
	put_nbr_err(t->ops[RRR_OP]);
	put_str_err("\n");
}

void	print_bench(t_tools *t)
{
	long	scaled;

	scaled = (long)(t->disorder * 10000.0 + 0.5);
	if (scaled > 10000)
		scaled = 10000;
	put_str_err("[bench] disorder: ");
	put_nbr_err(scaled / 100);
	put_str_err(".");
	if (scaled % 100 < 10)
		put_str_err("0");
	put_nbr_err(scaled % 100);
	put_str_err("%\n");
	print_strategy(t);
	put_str_err("[bench] total_ops: ");
	put_nbr_err(t->total_operations);
	put_str_err("\n");
	print_ops(t);
}
