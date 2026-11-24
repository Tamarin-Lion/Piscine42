/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 19:36:38 by nbenhass          #+#    #+#             */
/*   Updated: 2026/11/23 20:02:12 by nbenhass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <limits.h>
# include <stdarg.h>
# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

char	*get_next_line(int fd);

char	*ft_strjoin(char *s1, char *s2);

size_t	ft_strlen(char *str, size_t i);

char *ft_reset(char *srch, size_t n);

char *ft_trunc(char *res);

size_t	ft_checkn(char *res);

char *ft_update(char *srch, char *res, int fd);

void	*ft_calloc(size_t n, size_t size);

#endif

// #ifndef BUFFER_SIZE
// # define BUFFER_SIZE 42
// #endif