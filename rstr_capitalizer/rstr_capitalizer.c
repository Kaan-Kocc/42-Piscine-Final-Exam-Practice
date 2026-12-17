#include <unistd.h>

int	is_space(char c)
{
	return (c == ' ' || c == '\t');
}

void	capitalize_last(char *str)
{
	int		i;
	char	c;

	i = 0;
	while (str[i])
	{
		c = str[i];
		if (c >= 'A' && c <= 'Z')
			c += 32;
		if ((str[i + 1] == '\0' || is_space(str[i + 1])) && c >= 'a' && c <= 'z')
			c -= 32;
		write(1, &c, 1);
		i++;
	}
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
		capitalize_last(argv[i]);
		write(1, "\n", 1);
		i++;
	}
	return (0);
}
