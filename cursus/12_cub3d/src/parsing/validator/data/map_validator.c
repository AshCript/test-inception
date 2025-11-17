/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_validator.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 21:54:23 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/31 08:28:31 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

/**
 * Check if all rows in the map contain only valid characters.
 * A valid row can only contain: '0', '1', 'N', 'S', 'E', 'W', or spaces.
 * Returns false as soon as an invalid row is detected.
 */
static bool	is_all_map_line(t_map_data *map_data)
{
	int	i;

	i = 0;
	while (i < map_data->height)
	{
		if (!is_valid_map_raw_line(map_data->map[i]))
			return (false);
		i++;
	}
	return (true);
}

void	map_data_validator(t_cub_data *data)
{
	char	*map_border_error;

	if (!is_all_map_line(data->map_data))
		return (free_data(data),
			put_error("Invalid characters on one or several lines map", true));
	map_border_error = map_border_validator(data->map_data);
	if (map_border_error)
		return (free_data(data), put_error(map_border_error, true));
}
