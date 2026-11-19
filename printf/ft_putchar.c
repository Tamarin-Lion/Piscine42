/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 12:10:28 by nbenhass          #+#    #+#             */
/*   Updated: 2026/11/19 14:11:41 by nbenhass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

size_t	ft_putchar(char c, size_t count)
{
	write(1, &c, 1);
	count++;
	return (count);
}

size_t	ft_strlen(char *str, size_t i)
{
	while (str[i])
		i++;
	return (i);
}

size_t	ft_putnbr_fd(int n, size_t count)
{
	long	nbr;
	char	c;

	nbr = n;
	if (nbr < 0)
	{
		write(1, "-", 1);
		nbr *= -1;
	}
	if (nbr > 9)
	{
		ft_putnbr_fd(nbr / 10, count);
	}
	c = nbr % 10 + '0';
	write(1, &c, 1);
	count++;
	return (count);
}
