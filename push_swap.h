/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anel-kam <anel-kam@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 15:05:12 by anel-kam          #+#    #+#             */
/*   Updated: 2026/12/30 15:32:12 by anel-kam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include "libft/libft.h"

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

typedef struct s_node
{
	int				value;
	int				rank;
	struct s_node	*previous;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

typedef struct s_tools
{
	t_stack		a;
	t_stack		b;
	t_strategy	strategy;
	t_strategy	effective;
	int			bench;
	int			silent;
	double		disorder;
	int			ops[COUNT_OP];
	int			total_operations;
}	t_tools;

int		ft_isspace(char c);

char	**free_all(char **copy, int i);
char	**split_perso(char const *s);

int		ft_strcmp(const char *s1, const char *s2);
int		strat_setter(t_tools *t, t_strategy s, int *set_strat);
int		flag_identifier(char *av, t_tools *t, int *set_strat);
int		arg_parser(int ac, char **av, t_tools *t);

int		atoi_perso(const char *s, int *value);
int		duplicate_checker(t_stack *stack_a, int value);
int		token_parser(const char *av, t_stack *a);
int		check_sort(t_stack *stack);
int		find_small_rank(t_stack *stack, int target);

void	free_stack(t_stack *stack);
t_node	*create_node(int value);
int		node_linker(t_stack *stack, int value);
void	top_insertion(t_stack *stack, t_node *node);
t_node	*detach_top(t_stack *stack);

double	compute_disorder(t_stack *a);
int		node_rank(t_stack *a, int value);
void	rank_stack(t_stack *a);

void	effective_selector(t_tools *t);
void	strat_runner(t_tools *t);

void	sort_three(t_tools *t);
void	simple_sort(t_tools *t);

void	medium_sort(t_tools *t);

void	complex_sort(t_tools *t);

void	pb_op(t_tools *t);
void	pa_op(t_tools *t);

void	op_recorder(t_tools *t, t_operations op, const char *name);
void	swap_top(t_stack *stack);
void	sa_op(t_tools *t);
void	sb_op(t_tools *t);
void	ss_op(t_tools *t);

void	ra_op(t_tools *t);
void	rb_op(t_tools *t);
void	rr_op(t_tools *t);

void	rra_op(t_tools *t);
void	rrb_op(t_tools *t);
void	rrr_op(t_tools *t);

void	print_bench(t_tools *t);

#endif
