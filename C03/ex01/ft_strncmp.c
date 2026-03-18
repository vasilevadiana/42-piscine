/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dvasilev <dvasilev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 13:09:11 by dvasilev          #+#    #+#             */
/*   Updated: 2026/03/04 13:09:40 by dvasilev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	if (n == 0)
		return (0);
	while ((s1[i] == s2[i]) && (s1[i] != '\0') && (i < n - 1))
		i++;
	return (s1[i] - s2[i]);
}

// int	main(void)
// {
// 	printf("%i\n", ft_strncmp("qwertx", "qwerty", 3));
// 	printf("%i", ft_strncmp2("qwertx", "qwerty", 3));
// }
