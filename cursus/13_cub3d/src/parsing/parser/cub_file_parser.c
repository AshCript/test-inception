/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cub_file_parser.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 21:53:52 by mfidimal          #+#    #+#             */
/*   Updated: 2025/09/25 11:10:00 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

char	**cub_file_to_chr_arr(const char *file_name)
{
	int		fd;
	char	*line;
	char	**chr_arr;

	fd = get_fd(file_name);
	line = get_next_line(fd);
	chr_arr = NULL;
	if (!line)
		return (close(fd), NULL);
	while (line)
	{
		chr_arr = ft_matrix_char_push(chr_arr, line, true);
		line = get_next_line(fd);
	}
	return (close(fd), chr_arr);
}
