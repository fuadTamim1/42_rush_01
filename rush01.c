/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aodeh <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/10 13:57:07 by aodeh             #+#    #+#             */
/*   Updated: 2026/04/11 20:57:21 by aodeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

int	check_row(int **arr, int row, int left, int right);
int	check_col(int **arr, int col, int top, int bottom);
int	is_uniqe(int **grid, int row, int col, int n);

void	put_str(char *c)
{
	int	i;

	i = 0;
	while (c[i] != '\0')
	{
		write(1, &c[i], 1);
		i++;
	}
}

void	putnbr(int n)
{
	char	c;

	c = n + '0';
	write(1, &c, 1);
}

void	display(int **grid)
{
	int	i;
	int	j;

	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			putnbr (grid[i][j]);
			if (j < 3)
				write (1, " ", 1);
			j++;
		}
		write (1, "\n", 1);
		i++;
	}
}

int	solve(int **grid, int row, int col, int clues[16])
{
	int	i;
	int	next_col;
	int	next_row;

	if (row == 4)
		return (1);
	next_col = (col + 1) % 4;
	next_row = row + (col + 1) / 4;
	i = 1;
	while (i <= 4)
	{
		if (is_uniqe(grid, row, col, i))
		{
			grid[row][col] = i;
			if (row == 3 && !check_col(grid, col, clues[col], clues[4 + col]))
				grid[row][col] = 0;
			else if (col == 3 && !check_row(grid, row, clues[row + 8],
					clues[row + 12]))
				grid[row][col] = 0;
			else if (solve(grid, next_row, next_col, clues))
				return (1);
			else
				grid[row][col] = 0;
		}
		i++;
	}
	return (0);
}

int	main(int argc, char **argv)
{
	int	clues[16];
	int	i;
	int	j;
	int	**grid;

	if (argc != 2)
	{
		put_str("Error\n");
		return (0);
	}
	grid = malloc(4 * 8);
	i = 0;
	while (i < 4)
	{
		grid[i] = malloc(4 * 4);
		j = 0;
		while (j < 4)
		{
			grid[i][j] = 0;
			j++;
		}
		i++;
	}
	i = 0;
	while (i < 16)
	{
		clues[i] = argv[1][i * 2] - '0';
		i++;
	}
	if (solve(grid, 0, 0, clues))
		display(grid);
	else
		put_str("Error\n");
	i = 0;
	while (i < 4)
	{
		free(grid[i]);
		i++;
	}
	free(grid);
	return (0);
}
