#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_tools	tools;

	if (argc < 2)
		return (0);
	bzero(&tools, sizeof(t_tools));
	if (!parse_checker_args(argc, argv, &tools))
	{
		write(2, ""Error\n", 6);
		free_stack(&tools.a);
		return (1);
	}
	if (!read_instructions(&tools))
	{
		write(2, "Error\n", 6);
		free_stack(&tools.a);
		free_stack(&tools.b);
		return (1);
	}
	if (is_stack_sorted(&tools.a) && tools.b.size == 0)
		write (1, "OK\n", 3);
	else
		write (1, "KO\n", 3);
	free_stack(&tools.a);
	free_stack(&tools.b);
	return (0);
}

