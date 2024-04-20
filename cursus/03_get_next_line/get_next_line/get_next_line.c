/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/30 17:19:37 by as-rakot          #+#    #+#             */
/*   Updated: 2024/04/20 17:43:44 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "get_next_line.h"

const size_t	BUFFER_SIZE = 1000000;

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
	int				len;
	char			*line;
	char 			*pline;
	static char 	*stash;
	int				n_reached;
	int				index;
	int				count;

	count = 0;
	n_reached = 0;
	index = 0;
	buffer = (char *)malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!buffer)
		return (NULL);
	//if (ft_strlen(stash) > 0)
	//{
	//	line = stash;
		//i = ft_strlen(stash);
	//}
	line = (char *)malloc(1000000 * sizeof(char));
	if (!line)
		return (NULL);
	pline = line;

	while (stash && stash[++index] && index < BUFFER_SIZE)
	{
		if (stash[index] != '\n')
		{
			line[count++] = stash[index];
		}
		else
		{
			stash = (stash + index);
			//printf("%s", stash);
			n_reached = 1;
			line[count++] = '\0';
			break;
		}
	}
	//buff_str = (char *)buffer;
	while (!n_reached && read(fd, buffer, BUFFER_SIZE))
	{
	//	printf("%s", (char *)buffer);
		index = 0;
		buff_str = (char *)buffer;
		while (index < BUFFER_SIZE)
		{
			if (buff_str[index] != '\n')
			{
				line[count++] = buff_str[index];
			}
			else
			{
				stash = (buff_str + index);
				//printf("%s", stash);
				n_reached = 1;
				line[count++] = '\0';
				
				break;
			}
			index++;
		//if (n_reached && buffer)
		//	while (buffer++)
		//		*(stash++) = *((char *)buffer);
		}
	}
	//*line = '\0';
	//while (*((char *)buffer))
	//	*stash++ = *((char *)buffer++);
	return (pline);
	//while (len = read(fd, buffer, BUFFER_SIZE) > 0)
	//{
	//	while (*((char *)buffer) != '\n')
	//		*(line++) = *((char *)buffer++);
	//	if (*((char *)buffer) == '\n')
	//	{
	//		*line = '\0';
	//		//i = 0;
	//		stash = (char *) ++buffer;
	//		return (line);
	//	}
	//}
}
