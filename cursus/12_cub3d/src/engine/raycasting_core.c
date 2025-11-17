/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   raycasting_core.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 06:48:36 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/27 14:56:47 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "engine.h"

static void	dda(t_cub_data *data, t_rc_data *rc)
{
	bool	hit;

	hit = false;
	while (!hit)
	{
		rc->side_type = get_side_type(rc);
		if (rc->side_dist_x < rc->side_dist_y)
		{
			rc->side_dist_x += rc->delta_dist_x;
			rc->map_x += rc->step_x;
		}
		else
		{
			rc->side_dist_y += rc->delta_dist_y;
			rc->map_y += rc->step_y;
		}
		if (data->map_data->map[rc->map_y][rc->map_x] == '1')
			hit = true;
	}
}

int	raycasting(t_cub_data *data)
{
	t_rc_data		*rc;
	int				projection_plane_col_index;
	t_draw_col_data	*draw_col_data;

	rc = init_general_rc_data(data);
	if (!rc)
		return (EXIT_FAILURE);
	projection_plane_col_index = 0;
	while (projection_plane_col_index < WINDOW_W)
	{
		update_rc_data_by_column(data, rc, projection_plane_col_index);
		define_step_and_side_dist(rc);
		dda(data, rc);
		draw_col_data = get_draw_col_data(data, rc, projection_plane_col_index);
		if (!draw_col_data)
			return (free(rc), EXIT_FAILURE);
		draw_column(data, draw_col_data);
		free(draw_col_data);
		projection_plane_col_index++;
	}
	mlx_put_image_to_window(data->mlx, data->mlx_window, data->mlx_img, 0, 0);
	return (free(rc), EXIT_SUCCESS);
}
