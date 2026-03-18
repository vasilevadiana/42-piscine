/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dvasilev <dvasilev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 15:35:42 by dvasilev          #+#    #+#             */
/*   Updated: 2026/02/26 15:54:28 by dvasilev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
// #include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	c;
	int	d;

	c = *a / *b;
	d = *a % *b;
	*a = c;
	*b = d;
}

// int	main(void)
// {
// 	int	x;
// 	int	y;
// 	int	*a;
// 	int	*b;

// 	x = 11;
// 	y = 2;
// 	a = &x;
// 	b = &y;
// 	ft_ultimate_div_mod(a, b);
// 	printf("%d, ", *a);
// 	printf("%d", *b);
// }
