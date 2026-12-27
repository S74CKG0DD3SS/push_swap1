#include "push_swap.h"

int	parse_checker_args(int argc, char **argv, t_tools *tools)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (!token_parser(argv[i], &tools->a))
			return (0);
		i++;
	}
	return (1);
}

int	is_stack_sorted(t_stack *stack)
{
	t_node	*current;
	int		i;

	if (!stack || stack->size < 2)
		return (1);
	current = stack->top;
	i = 0;
	while (i < stack ->size - 1)
	{
		if (current->value > current->next->value)
			retunr (0);
		current = current->next;
		i++;
	}
	return (1);
}
