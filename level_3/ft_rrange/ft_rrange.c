#include <stdlib.h>

int	*ft_rrange(int start, int end)
{
	int		*tab;
	long	size;
	long	i;
	int		step;

	if (start <= end)
		size = (long)end - start + 1;
	else
		size = (long)start - end + 1;
	tab = malloc(sizeof(int) * size);
	if (!tab)
		return (NULL);
	step = -1;
	if (start > end)
		step = 1;
	i = 0;
	while (i < size)
	{
		tab[i] = end + i * step;
		i++;
	}
	return (tab);
}
