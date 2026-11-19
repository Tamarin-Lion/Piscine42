/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 11:03:13 by nbenhass          #+#    #+#             */
/*   Updated: 2026/11/16 17:18:54 by nbenhass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <limits.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*mem;
	size_t			i;

	mem = (unsigned char *)s;
	i = 0;
	while (mem[i] != (unsigned char)c && i < n)
		i++;
	if (i == n)
		return (0);
	return (&(mem[i]));
}

// int	main(void)
// {
// 	// 	char data[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
// 	// 	const unsigned int size = 10;

// 	// 	void *found = ft_memchr(data, 57, size);
// 	// 	void *foundOriginal = memchr(data, 57, size);
// 	// 	printf("57 is %s\n", (found != NULL ? "found" : "not found"));
// 	// 	printf("57 is %s\n", foundOriginal != NULL ? "found" : "not found");

// 	// 	found = ft_memchr(data, 50, size);
// 	// 	foundOriginal = memchr(data, 50, size);
// 	// 	printf("50 is %s\n", (found != NULL ? "found" : "not found"));
// 	// 	printf("50 is %s\n", (foundOriginal != NULL ? "found" : "not found"));

// 	// 	if (found != NULL)
// 	// 	{
// 	// 		printf("La valeur a la position calculee est %d\n",
// 	// *((char *)found));
// 	// 	}
// 	// 	if (foundOriginal != NULL)
// 	// 		printf("La valeur a la position calculee est %d\n",
// 	// *((char *)found));
// 	// 	return (1);

// 	char s[] = {'0', '1', '2', '3', '4', '5'};
// 	char *res;

// 	res = ft_memchr(s, '2', 3);
// 	printf("res : %s\n", res);
// }