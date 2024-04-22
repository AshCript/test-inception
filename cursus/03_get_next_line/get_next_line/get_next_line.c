/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/30 17:19:37 by as-rakot          #+#    #+#             */
/*   Updated: 2024/04/22 08:27:52 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "get_next_line.h"
#ifndef BUFFER_SIZE
#define	BUFFER_SIZE  1
#endif

char	*get_next_line(int fd)
{
	void		*buffer;
	char		*buff_str;
	char		*line;
	int		count;
	static char 	*stash;
	size_t		index;
	static	size_t	remaining;
	int		len;

	count = 0;
	index = 0;
	buffer = (char *)malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!buffer)
		return (NULL);
	line = (char *)malloc(2147483647 * sizeof(char));
	if (!line)
		return (NULL);
	line[index] = '\0';

	while (stash && index < remaining)
	{
		if (stash[index] != '\n')
			line[count++] = stash[index];
		else
		{
			remaining = remaining - index - 1;
			if (remaining > 0)
				stash = stash + index + 1;
			line[count++] = '\n';
			line[count++] = '\0';
			return (line);
		}
		index++;
	}
	stash = NULL;
	while (1)
	{
		len = read(fd, buffer, BUFFER_SIZE);
		if (len <= 0)
		{
			free(buffer);
			free(line);
			return (NULL);
		}
		index = 0;
		buff_str = (char *)buffer;
		while ((int)index < len)
		{
			if (buff_str[index] == '\0')
			{
				line[count++] = '\n';
				line[count++] = '\0';
				remaining = 0;
				free(buffer);
				return (line);
			}
			else if (buff_str[index] != '\n')
				line[count++] = buff_str[index];
			else
			{
				remaining = len - index - 1;
				if (remaining > 0)
					stash = buff_str + index + 1;
				line[count++] = '\n';
				line[count++] = '\0';
				return (line);
			}
			index++;
		}
	}
	free(line);
	free(buffer);
	return (NULL);
}
