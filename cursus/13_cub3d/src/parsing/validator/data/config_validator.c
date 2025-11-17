/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   config_validator.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 21:54:03 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/26 12:06:04 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

static bool	is_valid_rgb(int *rgb)
{
	int	i;

	i = 0;
	while (i < 3)
	{
		if (rgb[i] < 0 || rgb[i] > 255)
			return (false);
		i++;
	}
	return (true);
}

static bool	is_valid_path(char *path)
{
	int	fd;

	if (!path || !is_valid_file_type(path, ".xpm"))
		return (false);
	fd = open(path, O_RDONLY);
	if (fd < 0)
		return (false);
	return (close(fd), true);
}

void	config_validator(t_cub_data *data)
{
	if (data->config->set_config_count != 6)
		return (free_data(data), put_error("Duplicated or missing config",
				true));
	if (!is_valid_rgb(data->config->c))
		return (free_data(data), put_error("Invalid RGB value for the ceiling",
				true));
	if (!is_valid_rgb(data->config->f))
		return (free_data(data), put_error("Invalid RGB value for the floor",
				true));
	if (!is_valid_path(data->config->no))
		return (free_data(data), put_error("Invalid NO value", true));
	if (!is_valid_path(data->config->so))
		return (free_data(data), put_error("Invalid SO value", true));
	if (!is_valid_path(data->config->we))
		return (free_data(data), put_error("Invalid WE value", true));
	if (!is_valid_path(data->config->ea))
		return (free_data(data), put_error("Invalid EA value", true));
}
