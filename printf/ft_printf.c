/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 17:07:16 by nbenhass          #+#    #+#             */
/*   Updated: 2026/11/19 14:16:16 by nbenhass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

size_t	ft_varnext(char *str, size_t i, va_list var, size_t count)
{
	if (str[i] == 'c')
		return (ft_putchar((char)va_arg(var, int), count));
	else if (str[i] == 'i' || str[i] == 'd' || str[i] == 'u')
		return (ft_int(va_arg(var, long), count));
	// else if (str[i] == 'u')
	// 	ft_unint(va_arg(var, unsigned int), count);
	else if (str[i] == 's')
		return (ft_putstr(va_arg(var, char *), count));
	else if (str[i] == 'x' || str[i + 1] == 'X')
		return (ft_hexa(va_arg(var, int), count));
	else if (str[i] == 'p')
		return (ft_pointer(va_arg(var, int), count)); // void * ou int ???
	else if (str[i] == '%')
		return (ft_putchar('%', count));
	else
		return (count);
}

int	is_valid(char c)
{
	char	*s;
	int		i;

	s = "cspdiuxX%";
	i = 0;
	while (s[i])
	{
		if (s[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int	ft_printf(const char *str, ...)
{
	va_list	var;
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	va_start(var, str);
	while (str[i])
	{
		if (str[i] == '%')
		{
			i++;
			count++;
			if (is_valid(str[i]))
				count = ft_varnext(str, i, var, count);
		}
		else
		{
			ft_putchar(str[i]);
			i++;
			count++;
		}
	}
	va_end(var);
	return (count);
}

void	test(void *s, ...)
{
	va_list	args;
	int		i;
	char	c;

	(void)s;
	va_start(args, s);
	i = 10;
	while (i >= 0)
	{
		c = va_arg(args, int);
		write(1, &c, 1);
		i--;
	}
	va_end(args);
	return (0);
}
