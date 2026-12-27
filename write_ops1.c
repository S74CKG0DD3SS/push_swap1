#include "push_swap.h"

void	pb(t_tools *t)
{
	op_pb(t);
	record_op(t, PB_OP, "pb\n");
}

void	pa(t_tools *t)
{
	op_pa(t);
	record_op(t, PA_OP, "pa\n");
}

void	ra(t_tools *t)
{
	op_ra(t);
	record_op(t, RA_OP, "ra\n");
}

void	rb(t_tools *t)
{
	op_ra(t);
	record_op(t, RB_OP, "rb\n");
}

void	rr(t_tools *t)
{
	op_rr(t);
	record_op(t, RRR_OP, "rr\n");
}
