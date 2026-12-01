/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:32:27 by nbenhass          #+#    #+#             */
/*   Updated: 2026/12/01 18:17:59 by nbenhass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

size_t	ft_check_n(char *str)
{
	size_t	i;

	i = 0;
	// if (!str)
	// 	return (0);
	while (str[i] && str[i] != '\n')
		i++;
	return (i);
}

char	*ft_strjoin(char *str, char *buff)
{
	int		i;
	int		j;
	char	*join;

	i = 0;
	j = 0;
	join = malloc(sizeof(char) * (ft_strlen(str) + ft_strlen(buff) + 1));
	if (!join)
		return (NULL);
	while (str[i])
		join[j++] = str[i++];
	i = 0;
	while (buff[i])
		join[j++] = buff[i++];
	join[j] = '\0';
	free(str);
	return (join);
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
		ray[i++] = '\0';
	return (ray);
}
