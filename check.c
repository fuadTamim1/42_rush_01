/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ftamimi <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/10 17:16:54 by ftamimi           #+#    #+#             */
/*   Updated: 2026/04/11 19:52:54 by aodeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	check_row_left(int **arr, int row, int left)
{
	int	lc;
	int	mx;
	int	i;

	i = 0;
	lc = 0;
	mx = 0;
	while (i < 4)
	{
		if (arr[row][i] > mx)
		{
			mx = arr[row][i];
			lc++;
		}
		i++;
	}
	if (lc == left)
		return (1);
	return (0);
}

int	check_row_right(int **arr, int row, int right)
{
	int	rc;
	int	mx;
	int	i;

	i = 3;
	rc = 0;
	mx = 0;
	while (i >= 0)
	{
		if (arr[row][i] > mx)
		{
			mx = arr[row][i];
			rc++;
		}
		i--;
	}
	if (rc == right)
		return (1);
	return (0);
}

int	check_col_top(int **arr, int col, int top)
{
	int	tc;
	int	max;
	int	i;

	i = 0;
	tc = 0;
	max = 0;
	while (i < 4)
	{
		if (arr[i][col] > max)
		{
			tc++;
			max = arr[i][col];
		}
		i++;
	}
	if (top == tc)
		return (1);
	return (0);
}
int	check_col_bottom(int **arr, int col, int bottom)
{
	int	bc;
	int	max;
	int	i;

	bc = 0;
	i = 3;
	max = 0;
	while (i >= 0)
	{
		if (arr[i][col] > max)
		{
			bc++;
			max = arr[i][col];
		}
		i--;
	}
	if (bottom == bc)
		return (1);
	return (0);
}

int	is_uniqe(int **grid, int row, int col, int n)
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (grid[i][col] == n || grid[row][i] == n)
			return (0);
		i++;
	}
	return (1);
}
