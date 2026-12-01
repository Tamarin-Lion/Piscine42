/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbenhass <nbenhass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:32:29 by nbenhass          #+#    #+#             */
/*   Updated: 2026/12/01 18:18:07 by nbenhass         ###   ########.fr       */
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

size_t	ft_strlen(char *str);

size_t	ft_check_n(char *str);

char	*ft_strjoin(char *str, char *buff);

char	*ft_reset(char *str);

char	*ft_getline(char *str);

char	*ft_buf(char *str, int fd);

char	*ft_calloc(size_t n, size_t size);

#endif

#ifndef BUFFER_SIZE
# define BUFFER_SIZE 42
#endif