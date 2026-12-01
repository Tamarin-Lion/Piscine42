/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:31:49 by nbenhass          #+#    #+#             */
/*   Updated: 2026/12/01 16:56:35 by nbenhass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(char *str, size_t n)
{
	int	i;

	i = 0;
	while (str[n + i])
		i++;
	return (i);
}

size_t	ft_check_n(char *str)
{
	size_t	i;

	i = 0;
	if (!str)
		return (0);
	while (str[i] && str[i] != '\n')
		i++;
	return (i);
}

char	*ft_strjoin(char *ststr, char *res)
{
	int		i;
	int		j;
	char	*str;

	i = 0;
	j = 0;
	str = malloc(sizeof(char) * (ft_strlen(ststr, 0) + ft_strlen(res, 0) + 1));
	if (!str)
		return (NULL);
	while (ststr[i])
		str[j++] = ststr[i++];
	i = 0;
	while (res[i])
		str[j++] = res[i++];
	str[j] = '\0';
	free(res);
	return (str);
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
