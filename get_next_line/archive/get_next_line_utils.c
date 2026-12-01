/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 19:40:57 by nbenhass          #+#    #+#             */
/*   Updated: 2026/11/30 15:58:19 by nbenhass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_checkn(char *str)
{
	size_t	i;

	i = 0;
	while (str[i] && str[i] != '\n')
		i++;
	return (i);
}

char	*ft_strjoin(char *srch, char *res)
{
	int		i;
	int		j;
	char	*str;

	i = 0;
	j = 0;
	str = malloc(sizeof(char) * (ft_strlen(srch, 0) + ft_strlen(res, 0) + 1));
	if (!str)
		return (NULL);
	while (srch[i])
		str[j++] = srch[i++];
	i = 0;
	while (res[i])
		str[j++] = res[i++];
	str[j] = '\0';
	free(srch);
	// printf("join : %s\n\n\n", str);
	return (str);
}

size_t	ft_strlen(char *str, size_t i)
{
	while (str[i])
		i++;
	return (i);
}

char	*ft_calloc(size_t n, size_t size)
{
	char	*ray;
	size_t	i;

	i = 0;
	ray = malloc(sizeof(char) * size * n);
	if (!ray)
		return (NULL);
	while (i < n * size)
		ray[i++] = 'C';
	return (ray);
}
