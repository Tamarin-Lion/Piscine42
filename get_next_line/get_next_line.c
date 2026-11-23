/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 19:34:54 by nbenhass          #+#    #+#             */
/*   Updated: 2026/11/23 19:59:48 by nbenhass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_checkn(char *res)
{
	size_t	i;

	i = 0;
	while (res[i] && res[i] != '\n')
		i++;
	return (i);
}

char	*get_next_line(int fd)
{
	static char	*srch;
	char		*res;
	ssize_t		r;
	size_t		n;
	size_t		i;

	i = 0;
	// n = 0;
	if (!srch)
	{
		srch = malloc(1);
		srch[0] = '\0';
	}
	res = malloc(BUFFER_SIZE + 1);
	if (!res)
		return (NULL);
	while (res[n] != '\n')
	{
		r = read(fd, res, BUFFER_SIZE);
		res[r] = '\0';
		n = ft_checkn(res);
		srch = ft_strjoin(srch, res);
	}
	n = ft_checkn(srch);
	return (res);
}
