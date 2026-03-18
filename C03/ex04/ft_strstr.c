/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dvasilev <dvasilev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 13:09:21 by dvasilev          #+#    #+#             */
/*   Updated: 2026/03/04 13:10:49 by dvasilev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;
	int	to_find_ln;

	if (to_find[0] == '\0')
		return (str);
	to_find_ln = 0;
	while (to_find[to_find_ln] != '\0')
		to_find_ln++;
	i = 0;
	while (str[i] != '\0')
	{
		j = 0;
		while (str[i + j] == to_find[j] && to_find[j] != '\0')
			j++;
		if (j == to_find_ln)
			return (&str[i]);
		i++;
	}
	return (NULL);
}

// int	main(void)
// {
// 	char	a[10] = "qwertyu";
// 	char	b[10] = "rty";

// 	printf("%s", ft_strstr(a, b));
// }
