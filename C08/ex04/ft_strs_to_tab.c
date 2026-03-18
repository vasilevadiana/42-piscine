/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dvasilev <dvasilev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 12:22:39 by dvasilev          #+#    #+#             */
/*   Updated: 2026/03/12 11:18:34 by dvasilev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "ft_stock_str.h"
#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = src[i];
	return (dest);
}

struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	struct s_stock_str	*my_stock_str;
	int					i;

	my_stock_str = malloc(sizeof(struct s_stock_str) * (ac + 1));
	i = 0;
	while (i < ac)
	{
		my_stock_str[i].size = ft_strlen(av[i]);
		my_stock_str[i].str = av[i];
		my_stock_str[i].copy = malloc(my_stock_str[i].size + 1);
		if (!my_stock_str[i].copy)
			return (NULL);
		ft_strcpy(my_stock_str[i].copy, av[i]);
		i++;
	}
	my_stock_str[i].str = 0;
	return (my_stock_str);
}

int	main(int argc, char **argv)
{
	struct s_stock_str	*my_stock_str;
	int					i;

	my_stock_str = ft_strs_to_tab(argc, argv);
	i = 0;
	while (i < argc)
	{
		printf("%i\n", my_stock_str[i].size);
		printf("%s\n", my_stock_str[i].str);
		printf("%s\n", my_stock_str[i].copy);
		printf("______________\n");
		i++;
	}
	return (0);
}
