/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 14:16:38 by nbenhass          #+#    #+#             */
/*   Updated: 2026/11/19 17:06:24 by nbenhass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

void	*ft_calloc(size_t n, size_t size)
{
	unsigned char	*ray;
	size_t			i;

	i = 0;
	if (size > (size_t)-1 / n && n != 0)
		return (NULL);
	ray = malloc(size * n);
	if (!ray)
		return (NULL);
	while (i < n * size)
		ray[i++] = 0;
	return ((void *)ray);
}

size_t	ft_strlen(char *str, size_t i)
{
	while (str[i])
		i++;
	return (i);
}

int	ft_nbrlen(long n, int base)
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
		n = n / base;
		res++;
	}
	return (res);
}

int	pwr(int nb, int power)
{
	int	tmp;

	tmp = nb;
	if (power == 0)
		return (1);
	while (power > 1)
	{
		tmp = tmp * nb;
		power--;
	}
	return (tmp);
}

void	ft_test(long ptr)
{
	char	*hexa;
	long	lnb;
	long	nbres;
	int		i;
	int		len;
	char	*res;

	i = 0;
	nbres = 0;
	hexa = "0123456789abcdef";
	if (!ptr)
		return ;
	lnb = (long)ptr;
	len = ft_nbrlen(lnb, 16);
	printf("len : %i\n", len);
	res = malloc(sizeof(char) * (len + 3));
	if (!res)
		return ;
	res[0] = '0';
	res[1] = 'x';
	while (i < len)
	{
		if (lnb / pwr(16, len - 1 - i) > 0)
		{
			nbres = lnb / pwr(16, len - 1 - i);
			res[i + 2] = hexa[nbres];
			lnb /= pwr(16, len - 1 - i);
		}
		// res[i + 2] = hexa[(((lnb / ft_power(10, len - i - 1)) % 10)
		// 		* ft_power(16, len - 1 - i))];
		i++;
	}
	res[i + 2] = '\0';
	printf("res : %s\n", res);
}

int	main(/*int ac, char **av*/)
{
	long	str;

	// void	*test;
	str = 255;
	ft_test(str);
	// if (ac != 3)
	// 	printf("ARGS");
	// else
	// 	printf("res : %i\n", ft_power(atoi(av[1]), atoi(av[2])));
	// return (0);
	/*
	test = ft_calloc(sizeof(long), 0);
	printf("test : %p\n", test);
	str = (long)test;
	printf("str : %li\n", str);
	*/
	// ft_test(test);
	// free(test);
	return (0);
}
