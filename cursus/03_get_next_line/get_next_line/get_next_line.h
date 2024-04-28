/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/30 17:19:53 by as-rakot          #+#    #+#             */
/*   Updated: 2024/04/28 15:27:53 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
#define GET_NEXT_LINE_H
# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>
# ifndef BUFFER_SIZE
# define BUFFER_SIZE 100000
# endif
char	*get_next_line(int fd);
size_t  ft_strlen(const char *s);
char    *ft_strchr(const char *s, int c);
char	*ft_strappend(const char *s, char c);
char    *ft_strjoin(const char*s1, const char *s2);
char    *ft_substr(const char*s, unsigned int start, size_t len);
size_t  ft_strlcpy(char *dst, const char *src, size_t size);
#endif
