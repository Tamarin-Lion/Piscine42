/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 19:34:54 by nbenhass          #+#    #+#             */
/*   Updated: 2026/11/30 16:00:17 by nbenhass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_trunc(char *srch)
{
	char	*trunc;
	int		i;

	i = 0;
	trunc = malloc(sizeof(char) * ft_checkn(srch) + 1);
	while (srch[i] != '\n')
	{
		trunc[i] = srch[i];
		i++;
	}
	trunc[i] = '\0';
	// printf("trunc :: %s\n\n\n", trunc);
	free(srch);
	return (trunc);
}

char	*ft_reset(char *srch, size_t n)
{
	int		i;
	char	*cpy;

	i = 0;
	cpy = malloc(sizeof(char) * (ft_strlen(srch, n) + 1));
	while (srch[n + i + 1])
	{
		cpy[i] = srch[n + i + 1];
		printf("cpy[i] : %c\nsrch[i] : %c\n\n", cpy[i], srch[n + i + 1]);
		i++;
	}
	cpy[i] = '\0';
	// printf("cpy :: %s\n\n\n", cpy);
	return (cpy);
}

char	*ft_update(char *srch, char *res, int fd)
{
	ssize_t	r;

	r = 0;
	while (res[ft_checkn(res)] != '\n')
	{
		r = read(fd, res, BUFFER_SIZE);
		if (r == -1)
		{
			free(res);
			return (NULL);
		}
		if (r == 0)
			break ;
		res[r] = '\0';
		srch = ft_strjoin(srch, res);
		if (!srch)
			return (NULL);
	}
	return (srch);
}

char	*get_next_line(int fd)
{
	static char	*srch;
	char		*res;

	if (!fd)
		return (NULL);
	if (!srch)
	{
		srch = malloc(sizeof(char) * 1);
		srch[0] = '\0';
	}
	res = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!res)
		return (NULL);
	srch = ft_update(srch, res, fd);
	// printf("srch :: %s\n\n", srch);
	if (!srch)
		return (NULL);
	res = ft_trunc(srch);
	srch = ft_reset(srch, ft_checkn(srch));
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
		printf("main ; %s\n\n", get_next_line(fd));
		i--;
	}
	close(fd);
	return (0);
}
