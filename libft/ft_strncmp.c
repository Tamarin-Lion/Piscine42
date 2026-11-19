/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 16:38:34 by nbenhass          #+#    #+#             */
/*   Updated: 2026/11/16 17:05:42 by nbenhass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (0);
	while (i < n - 1 && s1[i] == s2[i] && s1[i] && s2[i])
		i++;
	return (((unsigned char *)s1)[i] - ((unsigned char *)s2)[i]);
}

// int	main(int ac, char **av)
// {
// 	if (ac != 4)
// 		printf("manque d'arguments");
// 	else
// 	{
// 		printf("ft_ : %i\n", ft_strncmp(av[1], av[2], atoi(av[3])));
// 		printf("original : %i", strncmp(av[1], av[2], atoi(av[3])));
// 	}
// }