/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 13:57:29 by nbenhass          #+#    #+#             */
/*   Updated: 2026/11/16 17:29:48 by nbenhass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

// char	**free_all(char **res, int ind);
// int		word_length(char *s, char c, int i);
// int		count_words(char *s, char c);
// char	**ft_split(char *s, char c);

int	count_words(char const *s, char c)
{
	int	count;
	int	i;
	int	inword;

	inword = 0;
	count = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] == c)
			inword = 0;
		else if (s[i] != c && inword != 1)
		{
			inword = 1;
			count++;
		}
		i++;
	}
	return (count);
}

char	**free_all(char **res, int ind)
{
	while (ind >= 0)
	{
		free(res[ind]);
		ind--;
	}
	free(res);
	return (NULL);
}

char	**fill(char const *s, char c, char **res)
{
	int	i;
	int	ind;
	int	start;

	i = 0;
	ind = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (!s[i])
			break ;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		res[ind] = ft_substr(s, start, i - start);
		if (!res[ind])
			return (free_all(res, ind - 1));
		ind++;
	}
	res[ind] = 0;
	return (res);
}

char	**ft_split(char const *s, char c)
{
	char	**res;

	if (!s)
		return (NULL);
	res = malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!res)
		return (NULL);
	return (fill(s, c, res));
}
