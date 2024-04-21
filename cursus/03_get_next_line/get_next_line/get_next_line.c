/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/30 17:19:37 by as-rakot          #+#    #+#             */
/*   Updated: 2024/04/21 15:32:05 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "get_next_line.h"
#ifndef BUFFER_SIZE
#define	BUFFER_SIZE 200
#endif

char	*get_next_line(int fd)
{
	void			*buffer;
	char			*buff_str;
	char			*line;
	int				count;
	static char 	*stash;
	int				n_reached;
	static int		o_reached;
	size_t			index;
	static	size_t		remaining;
	int				len;

	count = 0;
	n_reached = 0;
	index = 0;
	buffer = (char *)malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!buffer)
		return (NULL);
	line = (char *)malloc(100000 * sizeof(char));
	if (!line)
		return (NULL);
	line[index] = '\0';

	while (stash && index < remaining)
	{
		if (stash[index] == '\0')
		{
			o_reached = 1;
			printf("EOL reached!!\n");
			printf("STASH : %s", stash);
			free(line);
			free(buffer);
			return (NULL);
		}
		else if (stash[index] != '\n')
		{
			line[count++] = stash[index];
		}
		else
		{
			stash = (stash + index + 1);
			remaining = BUFFER_SIZE - index - 1;
			n_reached = 1;
			line[count++] = '\n';
			line[count++] = '\0';
			return (line);
		}
		index++;
	}
	stash = NULL;
	while (!n_reached && !o_reached)
	{
		len = read(fd, buffer, BUFFER_SIZE);
		if (!len)
		{
			printf("NOTHING ANYMORE.");
			free(buffer);
			free(line);
			return (NULL);
		}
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
				remaining = 0;
				free(line);
				free(buffer);
				printf("EOL reached!!!");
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
				return (line);
			}
			index++;
		}
	}
	free(line);
	free(buffer);
	return (NULL);
}
