/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dvasilev <dvasilev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 12:03:39 by dvasilev          #+#    #+#             */
/*   Updated: 2026/03/11 12:43:02 by dvasilev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;
	int	num;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	*range = malloc(sizeof(int) * (max - min));
	if (*range == NULL)
		return (-1);
	i = 0;
	num = min;
	while (num < max)
	{
		(*range)[i] = num;
		i++;
		num++;
	}
	return (i);
}

// int	main(void)
// {
// 	int	*res;
// 	int	i;
// 	int	min;
// 	int	max;

// 	min = 3;
// 	max = 10;
// 	printf("%i\n", ft_ultimate_range(&res, min, max));
// 	i = 0;
// 	while (i < max - min)
// 	{
// 		printf("%i ", res[i]);
// 		i++;
// 	}
// 	return (0);
// }
