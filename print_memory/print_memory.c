#include <stddef.h>
#include <unistd.h>

void	print_hex_byte(unsigned char c)
{
	write(1, &"0123456789abcdef"[c / 16], 1);
	write(1, &"0123456789abcdef"[c % 16], 1);
}

void	print_line(const unsigned char *p, size_t count)
{
	size_t	i;

	i = 0;
	while (i < 16)
	{
		if (i < count)
			print_hex_byte(p[i]);
		else
			write(1, "  ", 2);
		if (i % 2 == 1)
			write(1, " ", 1);
		i++;
	}
	i = 0;
	while (i < count)
	{
		if (p[i] >= 32 && p[i] <= 126)
			write(1, &p[i], 1);
		else
			write(1, ".", 1);
		i++;
	}
	write(1, "\n", 1);
}

void	print_memory(const void *addr, size_t size)
{
	const unsigned char	*p;
	size_t				offset;
	size_t				count;

	p = (const unsigned char *)addr;
	offset = 0;
	while (offset < size)
	{
		count = size - offset;
		if (count > 16)
			count = 16;
		print_line(p + offset, count);
		offset += 16;
	}
}
