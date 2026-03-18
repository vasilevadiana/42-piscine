/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dvasilev <dvasilev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 12:03:50 by dvasilev          #+#    #+#             */
/*   Updated: 2026/03/11 12:05:16 by dvasilev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

char	*ft_stradd(char *dest, char *src)
{
	int	len_dest;
	int	i;

	len_dest = 0;
	while (dest[len_dest] != '\0')
		len_dest++;
	i = 0;
	while (src[i] != '\0')
	{
		dest[len_dest + i] = src[i];
		i++;
	}
	dest[len_dest + i] = '\0';
	return (dest);
}

int	ft_count_size_to_allocate(int size, char **strs, char *sep)
{
	int		res_memsize;
	int		i;

	res_memsize = ft_strlen(sep) * (size - 1);
	i = 0;
	while (i < size)
	{
		res_memsize = res_memsize + ft_strlen(strs[i]);
		i++;
	}
	return (res_memsize + 1);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*res;
	int		res_memsize;
	int		i;

	if (size == 0)
	{
		res = malloc(1);
		res[0] = '\0';
		return (res);
	}
	res_memsize = ft_count_size_to_allocate(size, strs, sep);
	res = malloc(res_memsize);
	res[0] = '\0';
	i = 0;
	while (i < size)
	{
		res = ft_stradd(res, strs[i]);
		if (i != size - 1)
			res = ft_stradd(res, sep);
		i++;
	}
	return (res);
}

// int	main(void)
// {
// 	char	*strs[] = {"123", "qwerty", ""};
// 	char	*sep = "--";

// 	printf("%s\n", ft_strjoin(0, strs, sep));
// 	printf("%s\n", ft_strjoin(1, strs, sep));
// 	printf("%s\n", ft_strjoin(2, strs, sep));
// 	printf("%s\n", ft_strjoin(3, strs, sep));
// 	return (0);
// }
