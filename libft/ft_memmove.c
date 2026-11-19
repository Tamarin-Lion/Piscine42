/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 11:40:11 by nbenhass          #+#    #+#             */
/*   Updated: 2026/11/16 17:23:07 by nbenhass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*srce;
	unsigned char	*dst;
	unsigned int	i;

	srce = (unsigned char *)src;
	dst = (unsigned char *)dest;
	i = 0;
	while (n--)
	{
		if (dst < srce)
		{
			dst[i] = srce[i];
			i++;
		}
		if (dst > srce)
			dst[n] = srce[n];
	}
	return (dest);
}
