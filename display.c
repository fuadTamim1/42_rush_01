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

#include "unistd.h"

void	put_char(char c)
{
	write(1, &c, 1);
}

void	put_str(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		put_char(str[i]);
		i++;
	}
}
void	put_nbr(int n)
{
	char	c;

	c = n + '0';
	write(1, &c, 1);
}
void	display(int **grid)
{
	int	i;
	
	i = 0;
	while (i < 16)
	{
		put_nbr(grid[i/4][i%4]);
		put_char(' ');
		i++;
		if(i%4 == 0)
			put_char('\n');
	}
}