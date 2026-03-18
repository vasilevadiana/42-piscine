/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dvasilev <dvasilev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 19:11:41 by dvasilev          #+#    #+#             */
/*   Updated: 2026/03/06 19:14:00 by dvasilev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_sqrt(int nb)
{
	int	i;

	i = 1;
	if (nb < 0)
		return (0);
	else
	{
		while (i <= nb)
		{
			if (i * i == nb)
				return (i);
			i++;
		}
	}
	return (0);
}

// int	main(void)
// {
// 	printf("0, %i \n", ft_sqrt(0));
// 	printf("1, %i \n", ft_sqrt(1));
// 	printf("2, %i \n", ft_sqrt(4));
// 	printf("3, %i \n", ft_sqrt(9));
// 	printf("4, %i \n", ft_sqrt(16));
// 	printf("5, %i \n", ft_sqrt(25));
// 	printf("0, %i \n", ft_sqrt(30));
// 	printf("0, %i \n", ft_sqrt(-10));
// 	return (0);
// }
