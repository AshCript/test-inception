/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/30 17:19:37 by as-rakot          #+#    #+#             */
/*   Updated: 2024/04/29 12:40:09 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "get_next_line.h"

static char	*ft_update_line(char *stash)
{
	int	i;
	char	*str;

	i = 0;
	while (*(stash + i) && *(stash + i) != '\n')
		i++;
	if (*(stash + i) == '\n')
		i++;
	str = (char *)malloc(sizeof(char) * (i + 1));
	if (!str)
		return (NULL);
	i = -1;
	while (*(stash + ++i) && *(stash + i) != '\n')
		*(str + i) = *(stash + i);
	if (*(stash + i) == '\n')
	{
		*(str + i) = '\n';
		*(str + i + 1) = '\0';
		return (str);
	}
	*(str + i) = '\0';
	return (str);
}

static char	*ft_update_stash(char *stash)
{
	char	*new_stash;
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (*(stash + i) && *(stash + i) != '\n')
		i++;
	if (!(*(stash + i)))
	{
		free(stash);
		return (NULL);
	}
	new_stash = (char*)malloc(sizeof(char) * (ft_strlen(stash) - i + 1));
	if(!new_stash)
		return (NULL);
	i++;
	while(*(stash + i))
	{
		*(new_stash + j) = *(stash + i);
		i++;
		j++;
	}
	*(new_stash + j) = '\0';
	free(stash);
	return (new_stash);
}

char	*get_next_line(int fd)
{
	char		buffer[BUFFER_SIZE + 1];
	static char	*stash;
	char		*line;
	int		buff_len;

	if (fd < 0 || read(fd, NULL, 0) < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	buffer[0] = '\0';
	buff_len = 1;
	while (!ft_strchr(buffer, '\n') && buff_len != 0)
	{
		buff_len = read(fd, buffer, BUFFER_SIZE);
		if (buff_len < 0)
			return (NULL);
		buffer[buff_len] = '\0';
		stash = ft_strjoin(stash, buffer);
	}
	line = ft_update_line(stash);
	stash = ft_update_stash(stash);
	if (line[0] == '\0')
	{
		free(line);
		return (NULL);
	}
	return (line);
}
