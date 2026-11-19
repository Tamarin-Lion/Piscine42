/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 15:07:35 by nbenhass          #+#    #+#             */
/*   Updated: 2026/11/12 15:45:54 by nbenhass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_nbrlen(long n)
{
	int	res;

	res = 0;
	if (n < 0 || n == 0)
	{
		n = -n;
		res++;
	}
	while (n > 0)
	{
		n = n / 10;
		res++;
	}
	return (res);
}

char	*ft_result(long n, char *res, int len, int i)
{
	if (n == 0)
	{
		res[0] = '0';
	}
	res[len] = '\0';
	while (n > 0 && len >= i)
	{
		res[len - 1] = (n % 10) + '0';
		n = n / 10;
		len--;
	}
	return (res);
}

char	*ft_itoa(int n)
{
	char	*res;
	int		len;
	long	nl;
	int		i;

	i = 0;
	nl = n;
	len = ft_nbrlen(nl);
	res = malloc(sizeof(char) * (len + 1));
	if (!res)
		return (NULL);
	if (n < 0)
	{
		res[0] = '-';
		nl = -nl;
		i++;
	}
	return (ft_result(nl, res, len, i));
}
