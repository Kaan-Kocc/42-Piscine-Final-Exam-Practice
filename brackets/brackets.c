#include <stdlib.h>
#include <unistd.h>

int	matches(char open, char close)
{
	return ((open == '(' && close == ')')
		|| (open == '[' && close == ']')
		|| (open == '{' && close == '}'));
}

int	check(char *str)
{
	char	*stack;
	int		top;
	int		i;
	int		ok;

	i = 0;
	while (str[i])
		i++;
	stack = malloc(i + 1);
	if (!stack)
		return (0);
	top = 0;
	ok = 1;
	i = 0;
	while (str[i] && ok)
	{
		if (str[i] == '(' || str[i] == '[' || str[i] == '{')
			stack[top++] = str[i];
		else if (str[i] == ')' || str[i] == ']' || str[i] == '}')
		{
			if (top == 0 || !matches(stack[top - 1], str[i]))
				ok = 0;
			else
				top--;
		}
		i++;
	}
	if (top != 0)
		ok = 0;
	free(stack);
	return (ok);
}

int	main(int argc, char **argv)
{
	int	i;

	if (argc == 1)
	{
		write(1, "\n", 1);
		return (0);
	}
	i = 1;
	while (i < argc)
	{
		if (check(argv[i]))
			write(1, "OK\n", 3);
		else
			write(1, "Error\n", 6);
		i++;
	}
	return (0);
}
