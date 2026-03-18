/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dvasilev <dvasilev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 16:03:12 by dvasilev          #+#    #+#             */
/*   Updated: 2026/03/17 10:00:52 by dvasilev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	ft_putnbr(int nb)
{
	char	res;

	if (nb >= 10)
		ft_putnbr(nb / 10);
	res = nb % 10 + '0';
	write(1, &res, 1);
}

void	put_zeros(int i, int max)
{
	if (i == 0)
	{
		max = max / 10;
		while (max / 10)
		{
			write(1, "0", 1);
			max = max / 10;
		}
	}
	while (i < max / 10)
	{
		write(1, "0", 1);
		max = max / 10;
	}
}

int	every_next_is_greater(int number, int max)
{
	int	prev;
	int	next;

	while (max > 10)
	{
		max = max / 10;
		prev = number / max;
		next = (number % max) / (max / 10);
		number = number % max;
		if (prev >= next)
			return (0);
	}
	return (1);
}

void	ft_print_combn(int n)
{
	int	max;
	int	i;

	i = 0;
	max = 1;
	while (i++ < n)
		max = max * 10;
	i = 0;
	while (i < max)
	{
		if (every_next_is_greater(i, max))
		{
			put_zeros(i, max);
			ft_putnbr(i);
			if ((i != 123456789 || max != 1000000000) && (i != 9 || max != 10)
				&& (i != 23456789 || max != 100000000)
				&& (i != 3456789 || max != 10000000) && (i != 89 || max != 100)
				&& (i != 456789 || max != 1000000) && (i != 789 || max != 1000)
				&& (i != 56789 || max != 100000) && (i != 6789 || max != 10000))
				write(1, ", ", 2);
			else
				break ;
		}
		i++;
	}
}

// int	main(void)
// {
// 	// ft_print_combn(1);
// 	// ft_print_combn(2);
// 	// ft_print_combn(3);
// 	// ft_print_combn(4);
// 	// ft_print_combn(5);
// 	// ft_print_combn(6);
// 	// ft_print_combn(7);
// 	// ft_print_combn(8);
// 	ft_print_combn(9);
// }