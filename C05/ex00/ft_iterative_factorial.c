/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dvasilev <dvasilev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 19:11:06 by dvasilev          #+#    #+#             */
/*   Updated: 2026/03/06 19:14:05 by dvasilev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_iterative_factorial(int nb)
{
	int	i;
	int	res;

	i = 0;
	res = 1;
	if (nb == 0)
		return (1);
	else if (nb < 0)
		return (0);
	else
	{
		while (nb != 1)
		{
			res = res * nb;
			nb--;
		}
	}
	return (res);
}

// int	main(void)
// {
// 	printf("1, %i \n", ft_iterative_factorial(0));
// 	printf("1, %i \n", ft_iterative_factorial(1));
// 	printf("6, %i \n", ft_iterative_factorial(3));
// 	printf("24, %i \n", ft_iterative_factorial(4));
// 	printf("0, %i \n", ft_iterative_factorial(-1));
// 	printf("qeqwe");
// 	return (0);
// }
