#include <unistd.h>

int	g_size;

char	at(char **board, int row, int col)
{
	if (row < 0 || col < 0 || row >= g_size || col >= g_size)
		return ('\0');
	return (board[row][col]);
}

int	is_piece(char c)
{
	return (c == 'P' || c == 'B' || c == 'R' || c == 'Q' || c == 'K');
}

int	attacked_from(char **board, int row, int col, int dr, int dc)
{
	char	c;

	row += dr;
	col += dc;
	while (row >= 0 && col >= 0 && row < g_size && col < g_size)
	{
		c = board[row][col];
		if (is_piece(c))
		{
			if (c == 'Q')
				return (1);
			if (c == 'B' && dr != 0 && dc != 0)
				return (1);
			if (c == 'R' && (dr == 0 || dc == 0))
				return (1);
			return (0);
		}
		row += dr;
		col += dc;
	}
	return (0);
}

int	in_check(char **board, int kr, int kc)
{
	int	dr;
	int	dc;

	if (at(board, kr + 1, kc - 1) == 'P' || at(board, kr + 1, kc + 1) == 'P')
		return (1);
	dr = -1;
	while (dr <= 1)
	{
		dc = -1;
		while (dc <= 1)
		{
			if ((dr != 0 || dc != 0) && attacked_from(board, kr, kc, dr, dc))
				return (1);
			dc++;
		}
		dr++;
	}
	return (0);
}

int	main(int argc, char **argv)
{
	int	row;
	int	col;

	if (argc < 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	g_size = argc - 1;
	row = 0;
	while (row < g_size)
	{
		col = 0;
		while (col < g_size && argv[row + 1][col])
		{
			if (argv[row + 1][col] == 'K')
			{
				if (in_check(argv + 1, row, col))
					write(1, "Success\n", 8);
				else
					write(1, "Fail\n", 5);
				return (0);
			}
			col++;
		}
		row++;
	}
	write(1, "Fail\n", 5);
	return (0);
}
