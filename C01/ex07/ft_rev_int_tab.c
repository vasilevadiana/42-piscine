/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dvasilev <dvasilev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 17:23:05 by dvasilev          #+#    #+#             */
/*   Updated: 2026/03/02 11:07:57 by dvasilev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <unistd.h>
// #include <stdio.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	j = size - 1;
	while (i < j)
	{
		temp = tab[i];
		tab[i] = tab[j];
		tab[j] = temp;
		i++;
		j--;
	}
}

// int	main(void)
// {
// 	int	*tab;
// 	int	size;
// 	int	arr[3];

// 	size = 3;
// 	arr[0] = 1;
// 	arr[1] = 2;
// 	arr[2] = 3;
// 	tab = &arr[0];
// 	printf("%d", arr[0]);
// 	printf("%d", arr[1]);
// 	printf("%d\n", arr[2]);
// 	ft_rev_int_tab(tab, size);
// 	printf("%d", arr[0]);
// 	printf("%d", arr[1]);
// 	printf("%d", arr[2]);
// }