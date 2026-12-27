#include "push_swap.h"

void	sa(t_tools *t)
{
	op_sa(t);
	record_op(t, SA_OP, "sa\n");
}

void	sb(t_tools *t)
{
	op_sb(t);
	record_op(t, SB_OP, "sb\n");
}

void	ss(t_tools *t)
{
	op_ss(t);
	record_op(t, SS_OP, "ss\n");
}

void	rra(t_tools *t)
{
	op_rra(t);
	record_op(t, RRA_OP, "rra\n");
}

void	rrb(t_tools *t)
{
	op_rrb(t);
	record_op(t, RRB_OP, "rrb\n");
}
