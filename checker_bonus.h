/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roel-oua <<roel-oua@student.1337.ma>>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 15:20:33 by roel-oua          #+#    #+#             */
/*   Updated: 2027/01/01 17:39:19 by roel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUSH
# define CHECKER_BONUSH

# include <stdlib.h>
# include <unistd.h>

typedef struct s_node1
{
    int             value;
    int             rank;
    struct s_node1   *previous;
    struct s_node1  *next;
}   t_node1;

typedef struct s_stack1
{
    t_node1  *top;
    int     size;
}   t_stack1;

typedef struct s_tools1
{
    t_stack1 a;
    t_stack1 b;
}   t_tools1;




int	read_instructions(t_tools1 *t);
int	parse_checker_args(int argc, char **argv, t_tools1 *tools);
int	is_stack_sorted(t_stack1 *stack);
int	parse_token_bonus(const char *av, t_stack1 *a);
void	free_stack_bonus(t_stack1 *stack);
char	**free_all_bonus(char **copy, int i);
int execute_instruction(t_tools1 *t, char *instruction);
int	ft_strcmp(const char *s1, const char *s2);
void	*ft_memset(void *s, int c, size_t n);
void	ft_bzero(void *s, size_t n);
void swap_stack(t_stack1 *s);
t_node1 *remove_top(t_stack1 *s);
void push_top(t_stack1 *s, t_node1 *node);
void push_stack(t_stack1 *dst, t_stack1 *src);
void rotate_stack(t_stack1 *s);
void reverse_rotate_stack(t_stack1 *s);
void checker_sa(t_tools1 *t);
void checker_sb(t_tools1 *t);
void checker_ss(t_tools1 *t);
void checker_pa(t_tools1 *t);
void checker_pb(t_tools1 *t);
void checker_ra(t_tools1 *t);
void checker_rb(t_tools1 *t);
void checker_rr(t_tools1 *t);
void checker_rra(t_tools1 *t);
void checker_rrb(t_tools1 *t);
void checker_rrr(t_tools1 *t);
int	duplicate_checker_bonus(t_stack1 *stack_a, int value);
int	node_linker_bonus(t_stack1 *stack, int value);
t_node1	*create_node_bonus(int value);
char	**split_perso(char const *s);
int	atoi_perso(const char *s, int *value);
#endif