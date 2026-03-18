/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dvasilev <dvasilev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 19:11:34 by dvasilev          #+#    #+#             */
/*   Updated: 2026/03/06 19:14:01 by dvasilev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_fibonacci(int index)
{
	int	res;

	res = 0;
	if (index < 0)
		return (-1);
	else if (index == 0)
		return (0);
	else if (index == 1)
		return (1);
	else
	{
		res = ft_fibonacci(index - 1) + ft_fibonacci(index - 2);
	}
	return (res);
}

// int	main(void)
// {
// 	printf("0, %i \n", ft_fibonacci(0));
// 	printf("1, %i \n", ft_fibonacci(1));
// 	printf("1, %i \n", ft_fibonacci(2));
// 	printf("2, %i \n", ft_fibonacci(3));
// 	printf("3, %i \n", ft_fibonacci(4));
// 	printf("5, %i \n", ft_fibonacci(5));
// 	printf("8, %i \n", ft_fibonacci(6));
// 	printf("13, %i \n", ft_fibonacci(7));
// 	printf("21, %i \n", ft_fibonacci(8));
// 	printf("-1, %i \n", ft_fibonacci(-10));
// 	return (0);
// }
