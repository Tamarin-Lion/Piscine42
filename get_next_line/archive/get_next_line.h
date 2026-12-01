/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 19:36:38 by nbenhass          #+#    #+#             */
/*   Updated: 2026/11/30 13:51:30 by nbenhass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

//# define BUFFER_SIZE 42

# include <fcntl.h>
# include <limits.h>
# include <stdarg.h>
# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

char	*ft_trunc(char *res);

size_t	ft_checkn(char *res);

char	*get_next_line(int fd);

size_t	ft_strlen(char *str, size_t i);

char	*ft_strjoin(char *s1, char *s2);

char	*ft_reset(char *srch, size_t n);

char	*ft_calloc(size_t n, size_t size);

char	*ft_update(char *srch, char *res, int fd);

#endif

#ifndef BUFFER_SIZE
# define BUFFER_SIZE 30
#endif