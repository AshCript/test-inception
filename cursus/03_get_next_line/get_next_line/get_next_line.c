/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/30 17:19:37 by as-rakot          #+#    #+#             */
/*   Updated: 2024/05/01 09:53:39 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*ft_update_line(char *stash)
{
	char	*new_line;
	int		i;

	i = 0;
	while (*(stash + i) && *(stash + i) != '\n')
		i++;
	if (*(stash + i) == '\n')
		i++;
	new_line = (char *)malloc(sizeof(char) * (i + 1));
	if (!new_line)
		return (NULL);
	i = -1;
	while (*(stash + ++i) && *(stash + i) != '\n')
		*(new_line + i) = *(stash + i);
	if (*(stash + i) == '\n')
	{
		*(new_line + i) = '\n';
		*(new_line + i + 1) = '\0';
		return (new_line);
	}
	*(new_line + i) = '\0';
	return (new_line);
}

static char	*ft_update_stash(char *stash)
{
	char	*new_stash;
	int		i;
	int		j;

	i = 0;
	j = 0;
	while (*(stash + i) && *(stash + i) != '\n')
		i++;
	if (!(*(stash + i)))
	{
		free(stash);
		return (NULL);
	}
	new_stash = (char *)malloc(sizeof(char) * (ft_strlen(stash) - i + 1));
	if (!new_stash)
		return (NULL);
	i++;
	while (*(stash + i))
		*(new_stash + j++) = *(stash + i++);
	*(new_stash + j) = '\0';
	free(stash);
	return (new_stash);
}

char	*get_next_line(int fd)
{
	char		buffer[BUFFER_SIZE + 1];
	static char	*stash;
	char		*line;
	int			buff_len;

	if (fd < 0 || read(fd, buffer, 0) < 0 || BUFFER_SIZE <= 0)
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
