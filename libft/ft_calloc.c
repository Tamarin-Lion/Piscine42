/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 10:33:07 by nbenhass          #+#    #+#             */
/*   Updated: 2026/11/16 18:17:46 by nbenhass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

void	*ft_calloc(size_t n, size_t size)
{
	unsigned char	*ray;
	size_t			i;

	i = 0;
	if (size > (size_t)-1 / n && n != 0)
		return (NULL);
	ray = malloc(size * n);
	if (!ray)
		return (NULL);
	while (i < n * size)
		ray[i++] = 0;
	return ((void *)ray);
}

// int	main(int ac, char **av)
// {
// 	if (ac != 3)
// 		printf("args");
// 	else
// 	{
// 		int *str1;
// 		int *str2;

// 		str1 = (int *)calloc(atoi(av[1]), atoi(av[2]));
// 		str2 = (int *)ft_calloc(atoi(av[1]), atoi(av[2]));
// 		printf("original : %ls\n", str1);
// 		printf("ft_ : %ls\n", str2);
// 	}
// }