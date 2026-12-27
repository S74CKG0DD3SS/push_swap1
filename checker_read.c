#include "push_swap.h"

static int	read_instruction(char *instruction)
{
	char	c;
	int		i;
	int		bytes;

	i = 0;
	while (i < 3)
	{
		bytes = read(0, &c, 1);
		if (bytes <= 0)
			break ;
		if (c == '\n')
			break ;
		instruction[i++] = c;
	}
	instruction[i] = '\0';
	if (bytes < 0)
		return (-1);
	if (i == 0 && bytes == 0)
		return (0);
	if (i == 3)
		return (-1);
	return (1);
}

int	read_instructions(t_tools *t)
{
	char	instruction[4];
	int		status;

	status = read_instruction(instruction);
	while (status == 1)
	{
		if (!execute_instruction(t, instruction))
			return (0);
		status = read_instruction(instruction);
	}
	if (status == -1)
		return (0);
	return (1);
}
