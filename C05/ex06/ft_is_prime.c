/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_prime.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dvasilev <dvasilev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 19:11:50 by dvasilev          #+#    #+#             */
/*   Updated: 2026/03/06 19:13:59 by dvasilev         ###   ########.fr       */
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

// int	main(void)
// {
// 	printf("0, %i \n", ft_is_prime(0));
// 	printf("0, %i \n", ft_is_prime(1));
// 	printf("1, %i \n", ft_is_prime(2));
// 	printf("1, %i \n", ft_is_prime(3));
// 	printf("1, %i \n", ft_is_prime(5));
// 	printf("1, %i \n", ft_is_prime(7));
// 	printf("1, %i \n", ft_is_prime(11));
// 	printf("0, %i \n", ft_is_prime(-10));
// 	printf("0, %i \n", ft_is_prime(6));
// 	printf("0, %i \n", ft_is_prime(9));
// 	printf("0, %i \n", ft_is_prime(10));
// 	return (0);
// }
