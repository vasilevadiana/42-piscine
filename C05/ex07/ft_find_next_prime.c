/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dvasilev <dvasilev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 19:11:57 by dvasilev          #+#    #+#             */
/*   Updated: 2026/03/06 19:13:56 by dvasilev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_is_prime(int nb)
{
	int	i;

	i = 2;
	if (nb < 2)
		return (0);
	else
	{
		while (i < nb)
		{
			if (nb % i == 0)
				return (0);
			i++;
		}
	}
	return (1);
}

int	ft_find_next_prime(int nb)
{
	int	i;

	i = nb;
	if (nb <= 2)
		return (2);
	else
	{
		while (ft_is_prime(i) == 0)
		{
			i++;
		}
	}
	return (i);
}

// int	main(void)
// {
// 	printf("2, %i \n", ft_find_next_prime(-10));
// 	printf("2, %i \n", ft_find_next_prime(0));
// 	printf("2, %i \n", ft_find_next_prime(1));
// 	printf("2, %i \n", ft_find_next_prime(2));
// 	printf("3, %i \n", ft_find_next_prime(3));
// 	printf("5, %i \n", ft_find_next_prime(4));
// 	printf("5, %i \n", ft_find_next_prime(5));
// 	printf("7, %i \n", ft_find_next_prime(6));
// 	printf("7, %i \n", ft_find_next_prime(7));
// 	printf("11, %i \n", ft_find_next_prime(8));
// 	printf("11, %i \n", ft_find_next_prime(9));
// 	return (0);
// }
