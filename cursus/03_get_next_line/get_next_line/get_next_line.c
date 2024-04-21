/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/30 17:19:37 by as-rakot          #+#    #+#             */
/*   Updated: 2024/04/21 14:18:09 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "get_next_line.h"
//#ifndef BUFFER_SIZE
//#define	BUFFER_SIZE 100
//#endif

const size_t BUFFER_SIZE = 3;

size_t	ft_strlen(const char *s)
{
	size_t	count;

	count = 0;
	while (*(s++))
		count++;
	return (count);
}

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	len;

	if (dst == NULL && src == NULL)
		return (0);
	if (size == 0)
		return (ft_strlen(src));
	len = ft_strlen(dst) + ft_strlen(src);
	if (ft_strlen(dst) > size)
		len = size + ft_strlen(src);
	i = ft_strlen(dst);
	while (*src && i < size - 1 && src[i] != '\n')
		dst[i++] = *src++;
	dst[i] = '\0';
	return (len);
}

char	*ft_strchr(const char *s, int c)
{
	int		i;
	int		str_len;
	char	c_char;

	i = -1;
	c_char = c;
	str_len = ft_strlen(s);
	while (++i <= str_len)
		if (*(s + i) == c_char)
			return ((char *)(s + i));
	return (NULL);
}

char	*get_next_line(int fd)
{
	void			*buffer;
	char			*buff_str;
	char			*line;
	char 			*pline;
	static char 	*stash;
	int				n_reached;
	static int		o_reached;
	size_t			index;
	int				count;
	static	int		remaining;

	count = 0;
	n_reached = 0;
	index = 0;
	buffer = (char *)malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!buffer)
		return (NULL);
	line = (char *)malloc(sizeof(char));
	if (!line)
		return (NULL);
	line[index] = '\0';
	pline = line;

	while (stash && index < remaining)
	{
		if (stash[index] == '\0')
		{
			printf("%s", stash);
			o_reached = 1;
			printf("\n\nEOL reached!!\n\n");
			line[count++] = stash[index];
			return (NULL);
		}
		else if (stash[index] != '\n')
		{
			line[count++] = stash[index];
		}
		else
		{
			stash = (stash + index + 1);
			n_reached = 1;
			line[count++] = '\n';
			line[count++] = '\0';
			return (line);
		}
		index++;
	}
	stash = NULL;
	while (!n_reached && !o_reached && read(fd, buffer, BUFFER_SIZE))
	{
		index = 0;
		buff_str = (char *)buffer;
		while (index < BUFFER_SIZE)
		{
			if (buff_str[index] == '\0')
			{
				o_reached = 1;
				line[count++] = '\n';
				line[count++] = buff_str[index];
				stash = NULL;
				printf("EOL reached!");
				return (line);
			}
			else if (buff_str[index] != '\n')
			{
				line[count++] = buff_str[index];
			}
			else
			{
				stash = (buff_str + index + 1);
				remaining = BUFFER_SIZE - index - 1;
				n_reached = 1;
				line[count++] = '\n';
				line[count++] = '\0';
				break;
			}
			index++;
		}
	}
	if (ft_strlen(line) == 0)
	{
		free(line);
		return (NULL);
	}
	return (pline);
}
