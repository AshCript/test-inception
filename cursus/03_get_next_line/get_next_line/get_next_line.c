/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/30 17:19:37 by as-rakot          #+#    #+#             */
/*   Updated: 2024/04/28 17:47:07 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "get_next_line.h"

int	ft_read_fd(int fd, void *buffer)
{
	int	buffer_length;

	buffer_length = read(fd, buffer, BUFFER_SIZE);
	if (buffer_length < 0)
		return (-1);
	return (buffer_length);
}

int	ft_push_stash(char *stash, int *stash_length, char *line)
{
	int	i;

	i = 0;
	while (i < *stash_length)
	{
		if (*(stash + i) != '\n' && *(stash + i) != '\0')
			line = ft_strappend(line, *(stash + i));
		else if (*(stash + i) == '\n')
		{
			line = ft_strappend(line, *(stash + i));
			*stash_length = *stash_length - i - 1;
			if (*stash_length > 0)
				*stash = *stash + i + 1;
			else
				stash = NULL;
			return (1);
		}
		i++;
	}
	printf("LINE : %s", line);
	return (0);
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
	if (ft_push_stash(stash, &stash_length, line))
	{
		printf("PUSH STASHED");
		//printf("STASH LENGTH : %d", stash_length);
		return (line);
	}
/*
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
*/
	stash = NULL;
	while ((buffer_length = ft_read_fd(fd, buffer)) > 0)
	{
		buff_str = (char *)buffer;
		i = 0;
		while (i < buffer_length)
		{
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
				return (line);
			}
			i++;
		}
	}
	return (NULL);
}
