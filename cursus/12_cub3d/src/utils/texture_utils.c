/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   texture_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 06:52:38 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/28 12:02:19 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

t_side_type	get_side_type(t_rc_data *rc)
{
	if (rc->side_dist_x < rc->side_dist_y)
	{
		if (rc->ray_dir_x > 0)
			return (SIDE_EAST);
		return (SIDE_WEST);
	}
	else
	{
		if (rc->ray_dir_y > 0)
			return (SIDE_SOUTH);
		return (SIDE_NORTH);
	}
}

t_texture	*get_texture_by_type(t_cub_data *data, t_side_type side_type)
{
	if (side_type == SIDE_NORTH)
		return (data->map_data->no_texture);
	if (side_type == SIDE_SOUTH)
		return (data->map_data->so_texture);
	if (side_type == SIDE_WEST)
		return (data->map_data->we_texture);
	if (side_type == SIDE_EAST)
		return (data->map_data->ea_texture);
	return (NULL);
}
