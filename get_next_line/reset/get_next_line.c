/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:02:47 by nbenhass          #+#    #+#             */
/*   Updated: 2026/12/01 16:57:09 by nbenhass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_truncate(char *ststr)
{
	char	*trunc;
	int		i;

	i = 0;
	trunc = malloc(sizeof(char) * (ft_check_n(ststr) + 1));
	if (!trunc)
		return (NULL);
	while (ststr[i] && ststr[i] != '\n')
	{
		trunc[i] = ststr[i];
		i++;
	}
	trunc[i] = '\0';
	return (trunc);
}

char	*ft_reset(char *ststr)
{
	size_t	n;
	size_t	i;
	size_t	len;
	char	*tmp;

	i = 0;
	len = ft_strlen(ststr, 0);
	n = ft_check_n(ststr) + 1;
	tmp = malloc(sizeof(char) * (ft_strlen(ststr, n) + 1));
	if (!tmp)
		return (NULL);
	while (n + i < len)
	{
		tmp[i] = ststr[n + i];
		i++;
	}
	tmp[i] = '\0';
	return (tmp);
}

char	*ft_readbuf(char *ststr, char *res, int fd)
{
	ssize_t	r;
	size_t	n;
	char	*buff;

	n = 0;
	while (res[n] != '\n')
	{
		r = read(fd, res, BUFFER_SIZE);
		if (r == -1)
			return (NULL);
		if (r == 0)
			break ;
		res[r] = '\0';
		buff = ft_strjoin(ststr, res);
		if (!buff)
			return (NULL);
		n = ft_check_n(res);
	}
	free(ststr);
	return (buff);
}

char	*get_next_line(int fd)
{
	static char	*ststr;
	char		*res;

	if (!fd)
		return (NULL);
	if (!ststr)
	{
		ststr = ft_calloc(sizeof(char), 1);
		if (!ststr)
			return (NULL);
	}
	// res = ft_calloc(sizeof(char), BUFFER_SIZE + 1);
	// if (!res)
	// 	return (NULL);
	ststr = ft_readbuf(ststr, res, fd);
	res = ft_truncate(ststr);
	ststr = ft_reset(ststr);
	return (res);
}

int	main(void)
{
	int	fd;
	int	i;

	i = 3;
	fd = open("cat.txt", O_RDONLY);
	if (fd == -1)
	{
		printf("Open Error");
		return (1);
	}
	while (i >= 0)
	{
		// get_next_line(fd);
		printf("\nmain ; %s\n\n\n", get_next_line(fd));
		i--;
	}
	close(fd);
	return (0);
}
