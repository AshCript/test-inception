/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/30 17:19:37 by as-rakot          #+#    #+#             */
/*   Updated: 2024/04/27 16:23:36 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "get_next_line.h"

void	ft_read_fd()
{
	
}

char	*ft_line_extractor(void *buffer, size_t buffer_pos, char *stash)
{
	char	*str;
	stash = ft_strjoin(stash, (char *) buffer);
	str = ft_strchr((char *)buffer, '\n');
	if (str)
	{
		stash = str;
		while ()
	}
}

int	*ft_read_fd(int fd, void *buffer)
{
	int		readed;
	
	if ((readed = read(fd, buffer, BUFFER_SIZE)) < 0)
		return (-1);
	return (readed);
}

void	ft_cleanup()
{

}

char	*ft_get_line(int fd_to_close, void *to_clean)
{
	free(to_clean);
	close(fd_to_close);
}

char	*get_next_line(int fd)
{
	void		*buffer;
	static char	*stash;
	size_t		buffer_pos;
	int			ret_val;

	buffer_pos = 0;
	stash = NULL;
	ret_val = 1;
	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (fd < 0 || !buffer)
		return (NULL);
	while (ret_val < 0)
	{
		ret_val = ft_read_fd(fd, buffer)
	}
	return (ft_get_line(fd, buffer));
}
