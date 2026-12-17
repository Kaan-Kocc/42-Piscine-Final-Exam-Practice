#include <unistd.h>

int	main(int argc, char **argv)
{
	int				seen[256];
	int				i;
	int				j;
	unsigned char	c;

	if (argc == 3)
	{
		i = 0;
		while (i < 256)
			seen[i++] = 0;
		j = 1;
		while (j <= 2)
		{
			i = 0;
			while (argv[j][i])
			{
				c = (unsigned char)argv[j][i];
				if (!seen[c])
				{
					seen[c] = 1;
					write(1, &c, 1);
				}
				i++;
			}
			j++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
