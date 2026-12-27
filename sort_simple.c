#include "push_swap.h"

static void	sort_three(t_tools *t)
{
	int	a;
	int	b;
	int	c;

	a = t->a.top->rank;
	b = t->a.top->next->rank;
	c = t->a.top->previous->rank;
	if (a > b && a > c)
		op_ra(t);
	else if (b > a && b > c)
		op_rra(t);
	if (t->a.top->rank > t->a.top->next->rank)
		op_sa(t);
}

static void	move_to_top_a(t_tools *t, int pos)
{
	int	steps;

	if (pos <= t->a.size / 2)
	{
		while (pos-- > 0)
			op_ra(t);
	}
	else
	{
		steps = t->a.size - pos;
		while (steps-- > 0)
			op_rra(t);
	}
}

void	sort_simple(t_tools *t)
{
	int	target;
	int	pos;

	if (t->a.size == 2)
	{
		if (t->a.top->rank > t->a.top->next->rank)
			op_sa(t);
		return ;
	}
	target = 0;
	while (t->a.size > 3 && !is_sorted(&t->a))
	{
		pos = find_rank_pos(&t->a, target);
		move_to_top_a(t, pos);
		op_pb(t);
		target++;
	}
	if (t->a.size == 3 && !is_sorted(&t->a))
		sort_three(t);
	while (t->b.size > 0)
		op_pa(t);
}
