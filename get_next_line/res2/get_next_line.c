/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:32:24 by nbenhass          #+#    #+#             */
/*   Updated: 2026/12/01 18:18:49 by nbenhass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_reset(char *str)
{
	int		i;
	int		n;
	int		len;
	char	*tmp;

	i = 0;
	n = ft_check_n(str);
	len = ft_strlen(str);
	tmp = malloc(sizeof(char) * (len - n + 1));
	if (!tmp)
		return (NULL);
	while (n + i < len && str[n + i])
	{
		tmp[i] = str[++n + i];
		i++;
	}
	tmp[i] = '\0';
	free(str);
	return (tmp);
}

char	*ft_getline(char *str)
{
	int		i;
	int		n;
	char	*tmp;

	i = 0;
	n = ft_check_n(str);
	tmp = malloc(sizeof(char) * (n + 1));
	if (!tmp)
		return (NULL);
	while (i < n)
	{
		tmp[i] = str[i];
		i++;
	}
	tmp[i] = '\0';
	return (tmp);
}

char	*ft_buf(char *str, int fd)
{
	char	*buff;
	size_t	n;
	ssize_t	r;

	n = 0;
	buff = ft_calloc(sizeof(char), (BUFFER_SIZE + 1));
	if (!buff)
		return (NULL);
	while (buff[n] != '\n')
	{
		r = read(fd, buff, BUFFER_SIZE);
		buff[r] = '\0';
		str = ft_strjoin(str, buff);
		n = ft_check_n(buff);
	}
	free(buff);
	return (str);
}

char	*get_next_line(int fd)
{
	static char	*save;
	char		*res;

	if (!fd)
		return (NULL);
	save = ft_buf(save, fd);
	res = ft_getline(save);
	save = ft_reset(save);
	return (res);
}
