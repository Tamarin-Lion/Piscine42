/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 11:07:38 by nbenhass          #+#    #+#             */
/*   Updated: 2026/11/09 15:42:25 by nbenhass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	char	*srce;
	char	*dst;

	srce = (char *)src;
	dst = (char *)dest;
	while (n-- > 0)
		*dst++ = *srce++;
	return (dest);
}

// int	main(int ac, char **av)
// {
// 	if (ac == 4)
// 	{
// 		char *sRay = &av[1][0];
// 		char *sRay2 = &av[2][0];
// 		char *cpy = NULL;
// 		int sz = atoi(av[3]);

// 		cpy = malloc(sizeof(int *) * sz);

// 		memcpy(cpy, sRay, sz);
// 		printf("original : %s\n", cpy);
// 		free(cpy);
// 		cpy = malloc(sizeof(int *) * sz);
// 		ft_memcpy(cpy, sRay2, sz);
// 		printf("ft_ : %s\n", cpy);

// 		free(cpy);
// 		return (0);
// 	}
// 	else
// 		printf("Manque d'arguments");
// }