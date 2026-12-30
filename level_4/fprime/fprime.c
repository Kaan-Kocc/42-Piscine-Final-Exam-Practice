#include <stdio.h>
#include <stdlib.h>

int	main(int argc, char **argv)
{
	int	n;
	int	factor;
	int	first;

	if (argc == 2)
	{
		n = atoi(argv[1]);
		if (n == 1)
			printf("1");
		factor = 2;
		first = 1;
		while (n > 1)
		{
			if (n % factor == 0)
			{
				if (!first)
					printf("*");
				printf("%d", factor);
				first = 0;
				n /= factor;
			}
			else if ((long)factor * factor > n)
				factor = n;
			else
				factor++;
		}
	}
	printf("\n");
	return (0);
}
