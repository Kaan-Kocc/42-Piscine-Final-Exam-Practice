int	digit_value(char c)
{
	if (c >= '0' && c <= '9')
		return (c - '0');
	if (c >= 'a' && c <= 'f')
		return (c - 'a' + 10);
	if (c >= 'A' && c <= 'F')
		return (c - 'A' + 10);
	return (-1);
}

int	ft_atoi_base(const char *str, int str_base)
{
	int		i;
	int		sign;
	int		digit;
	long	result;

	if (str_base < 2 || str_base > 16)
		return (0);
	i = 0;
	sign = 1;
	result = 0;
	if (str[i] == '-')
	{
		sign = -1;
		i++;
	}
	while (str[i])
	{
		digit = digit_value(str[i]);
		if (digit < 0 || digit >= str_base)
			break ;
		result = result * str_base + digit;
		i++;
	}
	return ((int)(result * sign));
}
