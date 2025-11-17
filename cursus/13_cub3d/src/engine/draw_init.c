/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw_init.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 06:01:59 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/28 16:54:37 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "engine.h"

static double	get_perp_wall_dist(t_rc_data *rc)
{
	double	res;

	if (rc->side_type == SIDE_EAST || rc->side_type == SIDE_WEST)
		res = ((rc->map_x - rc->ray_x + (1 - rc->step_x) / 2) / rc->ray_dir_x);
	else
		res = ((rc->map_y - rc->ray_y + (1 - rc->step_y) / 2) / rc->ray_dir_y);
	if (res < 0.1)
		res = 0.1;
	return (res);
}

static double	get_texture_column_to_draw(t_rc_data *rc, double perp_wall_dist)
{
	double	wall_x;

	if (rc->side_type == SIDE_EAST || rc->side_type == SIDE_WEST)
		wall_x = rc->ray_y + perp_wall_dist * rc->ray_dir_y;
	else
		wall_x = rc->ray_x + perp_wall_dist * rc->ray_dir_x;
	return (wall_x - floor(wall_x));
}

t_draw_col_data	*get_draw_col_data(t_cub_data *data, t_rc_data *rc,
		int projection_plane_col_index)
{
	t_draw_col_data	*draw_col_data;
	double			perp_wall_dist;

	draw_col_data = safe_malloc(sizeof(t_draw_col_data), false, NULL);
	if (!draw_col_data)
		return (NULL);
	perp_wall_dist = get_perp_wall_dist(rc);
	draw_col_data->wall_h = (WINDOW_H / (perp_wall_dist * cos(rc->cur_ray_angle
					- data->player->rotation))) * PROJ_SCALE;
	draw_col_data->window_x = projection_plane_col_index;
	draw_col_data->wall_y0 = (WINDOW_H - draw_col_data->wall_h) / 2;
	draw_col_data->wall_y1 = draw_col_data->wall_y0 + draw_col_data->wall_h;
	draw_col_data->texture = get_texture_by_type(data, rc->side_type);
	draw_col_data->texture_x = (draw_col_data->texture->width - 1)
		* get_texture_column_to_draw(rc, perp_wall_dist);
	return (draw_col_data);
}
