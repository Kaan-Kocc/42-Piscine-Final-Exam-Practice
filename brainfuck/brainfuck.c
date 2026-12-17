#include <stdlib.h>
#include <unistd.h>

int	skip_forward(char *code, int i)
{
	int	depth;

	depth = 1;
	while (depth > 0)
	{
		i++;
		if (code[i] == '[')
			depth++;
		else if (code[i] == ']')
			depth--;
	}
	return (i);
}

int	skip_back(char *code, int i)
{
	int	depth;

	depth = 1;
	while (depth > 0)
	{
		i--;
		if (code[i] == ']')
			depth++;
		else if (code[i] == '[')
			depth--;
	}
	return (i);
}

void	run(char *code, unsigned char *ptr)
{
	int	i;

	i = 0;
	while (code[i])
	{
		if (code[i] == '>')
			ptr++;
		else if (code[i] == '<')
			ptr--;
		else if (code[i] == '+')
			(*ptr)++;
		else if (code[i] == '-')
			(*ptr)--;
		else if (code[i] == '.')
			write(1, ptr, 1);
		else if (code[i] == '[' && *ptr == 0)
			i = skip_forward(code, i);
		else if (code[i] == ']' && *ptr != 0)
			i = skip_back(code, i);
		i++;
	}
}

int	main(int argc, char **argv)
{
	unsigned char	*memory;
	int				i;

	if (argc != 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	memory = malloc(2048);
	if (!memory)
		return (1);
	i = 0;
	while (i < 2048)
		memory[i++] = 0;
	run(argv[1], memory);
	free(memory);
	return (0);
}
