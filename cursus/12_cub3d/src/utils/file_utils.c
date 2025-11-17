/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 21:54:31 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/26 12:26:52 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

int	get_fd(const char *file_name)
{
	int	fd;

	fd = open(file_name, O_RDONLY);
	if (fd < 0)
		put_error("File can't be opened", true);
	return (fd);
}

bool	is_valid_file_type(const char *file, char *file_extention)
{
	int	len;
	int	ext_len;

	len = ft_strlen(file);
	ext_len = ft_strlen(file_extention);
	if (len <= ext_len)
		return (false);
	if (ft_strncmp(file_extention, &file[len - ext_len], ext_len) != 0)
		return (false);
	return (true);
}
