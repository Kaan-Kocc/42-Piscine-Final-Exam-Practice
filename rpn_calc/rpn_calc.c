#include <stdio.h>
#include <stdlib.h>

int	is_digit(char c)
{
	return (c >= '0' && c <= '9');
}

int	is_operator(char c)
{
	return (c == '+' || c == '-' || c == '*' || c == '/' || c == '%');
}

int	apply(int *stack, int *top, char op)
{
	int	a;
	int	b;

	if (*top < 2)
		return (0);
	b = stack[--(*top)];
	a = stack[--(*top)];
	if ((op == '/' || op == '%') && b == 0)
		return (0);
	if (op == '+')
		stack[(*top)++] = a + b;
	else if (op == '-')
		stack[(*top)++] = a - b;
	else if (op == '*')
		stack[(*top)++] = a * b;
	else if (op == '/')
		stack[(*top)++] = a / b;
	else
		stack[(*top)++] = a % b;
	return (1);
}

int	calculate(char *s, int *stack, int *result)
{
	int	i;
	int	top;

	i = 0;
	top = 0;
	while (s[i])
	{
		while (s[i] == ' ')
			i++;
		if (!s[i])
			break ;
		if (is_digit(s[i]) || ((s[i] == '-' || s[i] == '+') && is_digit(s[i + 1])))
		{
			stack[top++] = atoi(&s[i]);
			i++;
			while (is_digit(s[i]))
				i++;
		}
		else if (is_operator(s[i]) && (s[i + 1] == ' ' || s[i + 1] == '\0'))
		{
			if (!apply(stack, &top, s[i]))
				return (0);
			i++;
		}
		else
			return (0);
	}
	if (top != 1)
		return (0);
	*result = stack[0];
	return (1);
}

int	main(int argc, char **argv)
{
	int	*stack;
	int	len;
	int	result;

	if (argc != 2)
	{
		printf("Error\n");
		return (0);
	}
	len = 0;
	while (argv[1][len])
		len++;
	stack = malloc(sizeof(int) * (len + 1));
	if (!stack)
		return (1);
	if (calculate(argv[1], stack, &result))
		printf("%d\n", result);
	else
		printf("Error\n");
	free(stack);
	return (0);
}
