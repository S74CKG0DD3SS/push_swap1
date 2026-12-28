#include "push_swap.h"

int execute_instruction(t_tools *t, char *instruction)
{
    if (!ft_strcmp(instruction, "sa"))
        op_sa(t);
    else if (!ft_strcmp(instruction, "sb"))
        op_sb(t);
    else if (!ft_strcmp(instruction, "ss"))
        op_ss(t);
    else if (!ft_strcmp(instruction, "pa"))
        op_pa(t);
    else if (!ft_strcmp(instruction, "pb"))
        op_pb(t);
    else if (!ft_strcmp(instruction, "ra"))
        op_ra(t);
    else if (!ft_strcmp(instruction, "rb"))
        op_rb(t);
    else if (!ft_strcmp(instruction, "rr"))
        op_rr(t);
    else if (!ft_strcmp(instruction, "rra"))
        op_rra(t);
    else if (!ft_strcmp(instruction, "rrb"))
        op_rrb(t);
    else if (!ft_strcmp(instruction, "rrr"))
        op_rrr(t);
    else
        return (0);
    return (1);
}
