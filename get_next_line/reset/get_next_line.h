/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:02:28 by nbenhass          #+#    #+#             */
/*   Updated: 2026/12/01 16:53:59 by nbenhass         ###   ########.fr       */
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

char	*get_next_line(int fd);

size_t	ft_check_n(char *str);

char	*ft_readbuf(char *str, char *res, int fd);

size_t	ft_strlen(char *str, size_t n);

char	*ft_strjoin(char *srch, char *res);

char	*ft_reset(char *str);

size_t	ft_strlcpy(char *dst, char *src, size_t size);

char	*ft_truncate(char *res);

char	*ft_calloc(size_t n, size_t size);

#endif

#ifndef BUFFER_SIZE
# define BUFFER_SIZE 1
#endif