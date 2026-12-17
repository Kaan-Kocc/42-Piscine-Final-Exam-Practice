#include <unistd.h>

int	is_space(char c)
{
	return (c == ' ' || c == '\t');
}

int	main(int argc, char **argv)
{
	int	end;
	int	start;
	int	first;

	if (argc == 2)
	{
		end = 0;
		while (argv[1][end])
			end++;
		first = 1;
		while (end > 0)
		{
			while (end > 0 && is_space(argv[1][end - 1]))
				end--;
			start = end;
			while (start > 0 && !is_space(argv[1][start - 1]))
				start--;
			if (start == end)
				break ;
			if (!first)
				write(1, " ", 1);
			first = 0;
			write(1, &argv[1][start], end - start);
			end = start;
		}
	}
	write(1, "\n", 1);
	return (0);
}
