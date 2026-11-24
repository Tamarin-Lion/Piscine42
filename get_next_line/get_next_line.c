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

char *ft_trunc(char *res)
{
	char *trunc;
	int i;

	i = 0;
	trunc = malloc(ft_checkn(res) + 1);
	while (res[i] != '\n')
	{
		trunc[i] = res[i];
		i++;
	}
	trunc[i] = '\0';
	free(res);
	return(trunc);
}

char *ft_reset(char *srch, size_t n)
{
	int i;
	char *cpy;

	i = 0;
	cpy = malloc(sizeof(char) * (ft_strlen(srch, n) + 1));
	while (srch[n + i])
	{
		cpy[i] = srch[n + i];
		i++;
	}
	cpy[i] = '\0';
	free(srch);
	return (cpy);
}

char *ft_update(char *srch, char *res, int fd)
{
	ssize_t		r;
	size_t n;

	n = 0;
	while (res[n] != '\n')
	{
		r = read(fd, res, BUFFER_SIZE);
		res[r] = '\0';
		n = ft_checkn(res);
		srch = ft_strjoin(srch, res);
	}
	return (srch);
}

char	*get_next_line(int fd)
{
	static char	*srch;
	char		*res;
	size_t		n;

	n = 0;
	if (!srch)
	{
		srch = malloc(1);
		srch[0] = '\0';
	}
	res = ft_calloc(sizeof(char), (BUFFER_SIZE + 1));
	if (!res || !fd)
		return (NULL);
	srch = ft_update(srch, res, fd);
	n = ft_checkn(srch);
	srch = ft_reset(srch, n);
	res = ft_trunc(res);
	return (res);
}
