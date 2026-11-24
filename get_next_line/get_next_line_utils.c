/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 19:40:57 by nbenhass          #+#    #+#             */
/*   Updated: 2026/11/23 19:57:29 by nbenhass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_strjoin(char *s1, char *s2)
{
	int		i;
	int		ires;
	char	*res;

	i = 0;
	ires = 0;
	if (!s1 || !s2)
		return (0);
	res = malloc(sizeof(char) * (ft_strlen(s1, 0) + ft_strlen(s2, 0) + 1));
	if (!res)
		return (NULL);
	while (s1[i])
		res[ires++] = s1[i++];
	i = 0;
	while (s2[i])
		res[ires++] = s2[i++];
	res[ires] = '\0';
	return (free(s1), res);
}

size_t	ft_strlen(char *str, size_t i)
{
	while (str[i])
		i++;
	return (i);
}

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
