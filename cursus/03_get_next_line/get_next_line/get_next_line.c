/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/30 17:19:37 by as-rakot          #+#    #+#             */
/*   Updated: 2024/04/28 15:27:28 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "get_next_line.h"
#ifndef BUFFER_SIZE
#define	BUFFER_SIZE  1
#endif

int	ft_read_fd(int fd, void *buffer)
{
	int	buffer_length;

	buffer_length = read(fd, buffer, BUFFER_SIZE);
	if (buffer_length < 0)
		return (-1);
	return (buffer_length);
}

void	ft_cleanup(int fd, void *buffer)
{
	free(buffer);
	close(fd);
}

char	*get_next_line(int fd)
{
	static char	*stash;
	static int	stash_length;
	void		*buffer;
	char		*buff_str;
	char		*line;
	int			buffer_length;
	int			i;
	int			j;

	line = "\0";
	buffer = (char *)malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (fd < 0  || !buffer)
		return (NULL);
	i = 0;
	while (i < stash_length)
	{
		if (stash[i] != '\n' && stash[i] != '\0')
			line = ft_strappend(line, stash[i]);
		else if (stash[i] == '\n')
		{
			line = ft_strappend(line, '\n');
			stash_length = stash_length - i - 1;
			if (stash_length > 0)
				stash = stash + i + 1;
			else
				stash = NULL;
			return (line);
		}
		i++;
	}
	stash = NULL;
	while ((buffer_length = ft_read_fd(fd, buffer)) > 0)
	{
		buff_str = (char *)buffer;
		i = 0;
		//printf("BUFFER LENGTH : %d\n", buffer_length);
		while (i < buffer_length)
		{
		//	printf("BUFFER %d = %c", i, buff_str[i]);
			if (buff_str[i] != '\n' && buff_str[i] != '\0')
				line = ft_strappend(line, buff_str[i]);
			else if (buff_str[i] == '\n')
			{
				line = ft_strappend(line, '\n');
				stash_length = buffer_length - i - 1;
				if (stash_length > 0)
				{
					stash = (char *)malloc(sizeof(char) * (stash_length + 1));
					if (!stash)
						return (NULL);
					j = ++i;
					while (i < buffer_length)
					{
						stash[i - j] = buff_str[i];
						i++;
					}
					free(buffer);
					stash[stash_length] = '\0';
				}
		//		printf("\n-------------------\n");
		//		printf("LINE : %s", line);
		//		printf("STASH : %s\n", stash);
		//		printf("STASH LENGTH : %d\n", stash_length);
		//		printf("\n-------------------\n");

				return (line);
			}
			i++;
		}
	}
	ft_cleanup(fd, buffer);
	return (NULL);
}
