#include "push_swap.h"

void	record_op(t_tools *t, t_operations op, const char *name)
{
	int	len;

	t->ops[op]++;
	t->total_operations++;
	if (t->silent)
		return ;
	len = 0;
	while (name[len])
		len++;
	write(1, name, len);
}

void	RRR(t_tools *t)
{
	op_rrr(t);
	record_op(t, RRR_OP, "rrr\n");
}

void	op_ra(t_tools *t)
{
	if (t->a.size < 2)
		return ;
	t->a.top = t->a.top->next;
}

void	op_rb(t_tools *t)
{
	if (t->b.size < 2)
		return ;
	t->b.top = t->b.top->next;
}

void	op_rr(t_tools *t)
{
	if (t->a.size < 2 && t->b.size < 2)
		return ;
	if (t->a.size >= 2)
		t->a.top = t->a.top->next;
	if (t->b.size >= 2)
		t->b.top = t->b.top->next;
}
