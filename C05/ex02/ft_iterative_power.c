/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dvasilev <dvasilev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 19:11:21 by dvasilev          #+#    #+#             */
/*   Updated: 2026/03/06 19:14:03 by dvasilev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_iterative_power(int nb, int power)
{
	int	i;
	int	res;

	i = 0;
	res = 1;
	if (power < 0)
		return (0);
	else if (power == 0)
		return (1);
	else
	{
		while (i < power)
		{
			res = res * nb;
			i++;
		}
	}
	return (res);
}

// int	main(void)
// {
// 	printf("4, %i\n", ft_iterative_power(2, 2));
// 	printf("27, %i\n", ft_iterative_power(3, 3));
// 	printf("0, %i\n", ft_iterative_power(0, 2));
// 	printf("1, %i\n", ft_iterative_power(1, 232));
// 	printf("0, %i\n", ft_iterative_power(0, -10));
// 	printf("1, %i\n", ft_iterative_power(1, 4));
// 	printf("-1, %i\n", ft_iterative_power(-1, 5));
// 	printf("0, %i\n", ft_iterative_power(-2, -2));
// 	printf("-8, %i\n", ft_iterative_power(-2, 3));
// 	printf("1, %i\n", ft_iterative_power(3456, 0));
// 	return (0);
// }
