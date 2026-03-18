/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dvasilev <dvasilev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 12:03:29 by dvasilev          #+#    #+#             */
/*   Updated: 2026/03/11 12:09:42 by dvasilev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*res;
	int	i;
	int	num;

	if (min >= max)
		return (NULL);
	res = malloc(sizeof(int) * (max - min));
	i = 0;
	num = min;
	while (num < max)
	{
		res[i] = num;
		i++;
		num++;
	}
	return (res);
}

// int	main(void)
// {
// 	int	*res;
// 	int	min;
// 	int	max;
// 	int	i;

// 	min = 2;
// 	max = 10;
// 	res = ft_range(min, max);
// 	i = 0;
// 	while (i < max - min)
// 	{
// 		printf("%i ", res[i]);
// 		i++;
// 	}
// 	return (0);
// }
