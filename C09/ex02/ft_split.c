/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dvasilev <dvasilev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/13 09:57:25 by dvasilev          #+#    #+#             */
/*   Updated: 2026/03/18 14:04:05 by dvasilev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	is_separetor(char c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i] != '\0')
	{
		if (charset[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int	len_str(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

char	*copy_wrapped_substr(char *str, int start_index, int end_index)
{
	int		i;
	int		copy_started;
	char	*res;
	int		i_res;

	res = malloc(sizeof(char) * (end_index - start_index + 2));
	copy_started = 0;
	i_res = 0;
	i = 0;
	while (str[i] != '\0')
	{
		if (i == start_index)
			copy_started = 1;
		if (copy_started == 1)
		{
			res[i_res] = str[i];
			i_res++;
		}
		if (i == end_index)
			copy_started = 0;
		i++;
	}
	res[i_res] = '\0';
	return (res);
}

char	**ft_split(char *str, char *charset)
{
	char	**res;
	int		i_str;
	int		i_res;
	int		i_word;

	res = malloc(sizeof(char *) * (len_str(str) + 1));
	i_str = 0;
	i_res = 0;
	i_word = 0;
	while (str[i_str] != '\0')
	{
		if (is_separetor(str[i_str], charset) == 1)
		{
			if (i_word != i_str)
				res[i_res++] = copy_wrapped_substr(str, i_word, i_str - 1);
			i_word = i_str + 1;
		}
		if (str[i_str + 1] == '\0' && i_word <= i_str)
			res[i_res++] = copy_wrapped_substr(str, i_word, i_str);
		i_str++;
	}
	res[i_res] = NULL;
	return (res);
}

// int	main(int argc, char **argv)
// {
// 	char	**arr;
// 	int		i;

// 	if (argc == 3)
// 	{
// 		arr = ft_split(argv[1], argv[2]);
// 		// printf("%s\n", arr[0]);
// 		// printf("%s\n", arr[1]);
// 		// printf("%s\n", arr[2]);
// 		// printf("%s\n", arr[3]);
// 		// printf("%s\n", arr[4]);
// 		// printf("%s", copy_wrapped_substr("qwertyui", 3, 6));
// 		i = 0;
// 		while (arr[i])
// 		{
// 			printf("%s\n", arr[i]);
// 			i++;
// 		}
// 	}
// 	return (0);
// }
