#include "push_swap.h"

static void	swap_top(t_stack *stack)
{
	int	tmp_val;
	int	tmp_rank;

	if (stack->size < 2)
		return ;
	tmp_val = stack->top->value;
	tmp_rank = stack->top->rank;
	stack->top->value = stack->top->next->value;
	stack->top->rank = stack->top->next->rank;
	stack->top->next->value = tmp_val;
	stack->top->next->rank = tmp_rank;
}

void	op_sa(t_tools *t)
{
	if (t->a.size < 2)
		return ;
	swap_top(&t->a);
}

void	op_sb(t_tools *t)
{
	if (t->b.size < 2)
		return ;
	swap_top(&t->b);
}

void	op_ss(t_tools *t)
{
	if (t->a.size < 2 && t->b.size < 2)
		return ;
	swap_top(&t->a);
	swap_top(&t->b);
}
