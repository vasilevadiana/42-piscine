/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dvasilev <dvasilev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 13:09:23 by dvasilev          #+#    #+#             */
/*   Updated: 2026/03/04 13:11:04 by dvasilev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include <bsd/string.h>

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;
	unsigned int	dest_ln;
	unsigned int	src_ln;

	i = 0;
	j = 0;
	dest_ln = 0;
	src_ln = 0;
	while (dest[i] != '\0')
		i++;
	while (src[j] != '\0')
		j++;
	dest_ln = i;
	src_ln = j;
	i = 0;
	if (size <= dest_ln)
		return (size + src_ln);
	while (src[i] != '\0' && dest_ln + i < size - 1)
	{
		dest[dest_ln + i] = src[i];
		i++;
	}
	dest[dest_ln + i] = '\0';
	return (dest_ln + src_ln);
}

int	main(void)
{
	char	a[3] = "123";
	char	b[10] = "";

	printf("%i\n", ft_strlcat(a, b, 6));
	printf("%s", a);

	return (0);
}
