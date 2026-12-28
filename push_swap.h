
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <strings.h>
# include <limits.h>

typedef enum e_operations
{
	SA_OP,
	SB_OP,
	SS_OP,
	PA_OP,
	PB_OP,
	RA_OP,
	RB_OP,
	RR_OP,
	RRA_OP,
	RRB_OP,
	RRR_OP,
	COUNT_OP
}	t_operations;

typedef enum e_strategy
{
	ADAPTIVE_STRATEGY,
	SIMPLE_STRATEGY,
	MEDIUM_STRATEGY,
	COMPLEX_STRATEGY
}	t_strategy;

typedef struct node
{
	int				value;
	int				rank;
	struct node		*previous;
	struct node		*next;
}	t_node;

typedef struct stack
{
	t_node	*top;
	int		size;
}	t_stack;

typedef struct tools
{
	t_stack		a;
	t_stack		b;
	t_strategy	strategy;
	t_strategy	effective;
	int			bench;
	double		disorder;
	int			ops[COUNT_OP];
	int			total_operations;
	int			silent;
}	t_tools;

/* Parsing and utilities */
int		ft_isspace(char c);
char	**split_perso(const char *s);
void	free_stack(t_stack *stack);
char	**free_all(char **copy, int i);
double	compute_disorder(t_stack *a);
void	rank_stack(t_stack *a);
void	ft_bzero(void *s, size_t n);
void	*ft_memset(void *s, int c, size_t n);
int	ft_strcmp(const char *s1, const char *s2);
int	parse_token(const char *arg, t_stack *a);

/* Sorting */
void	strat_runner(t_tools *t);

/* Stack operations without printing */
void	op_sa(t_tools *t);
void	op_sb(t_tools *t);
void	op_ss(t_tools *t);
void	op_pa(t_tools *t);
void	op_pb(t_tools *t);
void	op_ra(t_tools *t);
void	op_rb(t_tools *t);
void	op_rr(t_tools *t);
void	op_rra(t_tools *t);
void	op_rrb(t_tools *t);
void	op_rrr(t_tools *t);

/* Operations with output and statistics */
void	sa(t_tools *t);
void	sb(t_tools *t);
void	ss(t_tools *t);
void	pa(t_tools *t);
void	pb(t_tools *t);
void	ra(t_tools *t);
void	rb(t_tools *t);
void	rr(t_tools *t);
void	rra(t_tools *t);
void	rrb(t_tools *t);
void	rrr(t_tools *t);

/* Checker */
int		parse_checker_args(int argc, char **argv, t_tools *t);
int		is_stack_sorted(t_stack *a);
int		execute_instruction(t_tools *t, char *instruction);
int		read_instructions(t_tools *t);

#endif

