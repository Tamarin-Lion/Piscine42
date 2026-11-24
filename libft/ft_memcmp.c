/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 16:55:29 by nbenhass          #+#    #+#             */
/*   Updated: 2026/11/09 17:02:56 by nbenhass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*str1;
	unsigned char	*str2;

	i = 0;
	str1 = (unsigned char *)s1;
	str2 = (unsigned char *)s2;
	while (i < n)
	{
		if (str1[i] != str2[i])
			return (str1[i] - str2[i]);
		i++;
	}
	return (0);
}

// int	main(int ac, char **av)
// {
// 	if (ac != 4)
// 		printf("Manque d'arguments");
// 	else
// 	{
// 		char *ray1 = &*av[1];
// 		char *ray2 = &*av[2];
// 		int size = atoi(av[3]);

// 		printf("original : %i\n", memcmp(ray1, ray2, size));
// 		printf("ft_ : %i\n", ft_memcmp(ray1, ray2, size));
// 		printf("original : %i\n", memcmp(ray1, ray1, size));
// 		printf("ft_ : %i\n", ft_memcmp(ray1, ray1, size));
// 		printf("original : %i\n", memcmp(ray2, ray1, size));
// 		printf("ft_ : %i\n", ft_memcmp(ray2, ray1, size));
// 	}
// }