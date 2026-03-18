/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dvasilev <dvasilev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 19:11:15 by dvasilev          #+#    #+#             */
/*   Updated: 2026/03/06 19:14:04 by dvasilev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_recursive_factorial(int nb)
{
	if (nb == 0)
		return (1);
	else if (nb > 0)
		return (nb * ft_recursive_factorial(nb - 1));
	else
		return (0);
}

// int	main(void)
// {
// 	printf("1, %i \n", ft_recursive_factorial(0));
// 	printf("1, %i \n", ft_recursive_factorial(1));
// 	printf("6, %i \n", ft_recursive_factorial(3));
// 	printf("24, %i \n", ft_recursive_factorial(4));
// 	printf("0, %i \n", ft_recursive_factorial(-1));
//  return (0);
// }
