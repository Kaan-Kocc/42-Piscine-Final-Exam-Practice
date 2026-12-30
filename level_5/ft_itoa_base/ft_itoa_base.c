#include <stdlib.h>

char	*ft_itoa_base(int value, int base)
{
	char	*str;
	long	n;
	int		len;
	int		negative;

	if (base < 2 || base > 16)
		return (NULL);
	n = value;
	negative = (n < 0 && base == 10);
	if (n < 0)
		n = -n;
	len = 1 + negative;
	while (n >= base)
	{
		n /= base;
		len++;
	}
	str = malloc(len + 1);
	if (!str)
		return (NULL);
	str[len] = '\0';
	n = value;
	if (n < 0)
		n = -n;
	while (len > negative)
	{
		str[--len] = "0123456789ABCDEF"[n % base];
		n /= base;
	}
	if (negative)
		str[0] = '-';
	return (str);
}
