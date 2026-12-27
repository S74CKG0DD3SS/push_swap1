#include "push_swap.h"

void	op_rra(t_tools *t)
{
	if (t->a.size < 2)
		return ;
	t->a.top = t->a.top->previous;
}

void	op_rrb(t_tools *t)
{
	if (t->b.size < 2)
		return ;
	t->b.top = t->b.top->previous;
}

void	op_rrr(t_tools *t)
{
	if (t->a.size < 2 && t->b.size < 2)
		return ;
	if (t->a.size >= 2)
		t->a.top = t->a.top->previous;
	if (t->b.size >= 2)
		t->b.top = t->b.top->previous;
}
