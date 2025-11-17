/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   raycasting_init.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 06:50:22 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/25 09:47:53 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

t_rc_data	*init_general_rc_data(t_cub_data *data)
{
	t_rc_data	*rc;

	rc = safe_malloc(sizeof(t_rc_data), true, data);
	rc->field_of_view = M_PI / 3;
	rc->ray_separation_angle = rc->field_of_view / WINDOW_W;
	return (rc);
}

void	update_rc_data_by_column(t_cub_data *data, t_rc_data *rc,
		int projection_plane_index)
{
	rc->side_type = SIDE_DEFAULT;
	rc->cur_ray_angle = data->player->rotation - (rc->field_of_view / 2)
		+ ((WINDOW_W - 1 - projection_plane_index) * rc->ray_separation_angle);
	rc->ray_x = data->player->position.x;
	rc->ray_y = data->player->position.y;
	rc->ray_dir_x = cos(-rc->cur_ray_angle);
	rc->ray_dir_y = sin(-rc->cur_ray_angle);
	rc->delta_dist_x = fabs(1.0 / rc->ray_dir_x);
	rc->delta_dist_y = fabs(1.0 / rc->ray_dir_y);
	rc->map_x = (int)rc->ray_x;
	rc->map_y = (int)rc->ray_y;
}

void	define_step_and_side_dist(t_rc_data *rc)
{
	if (rc->ray_dir_x < 0)
	{
		rc->step_x = -1;
		rc->side_dist_x = (rc->ray_x - rc->map_x) * rc->delta_dist_x;
	}
	else
	{
		rc->step_x = 1;
		rc->side_dist_x = (rc->map_x + 1.0 - rc->ray_x) * rc->delta_dist_x;
	}
	if (rc->ray_dir_y < 0)
	{
		rc->step_y = -1;
		rc->side_dist_y = (rc->ray_y - rc->map_y) * rc->delta_dist_y;
	}
	else
	{
		rc->step_y = 1;
		rc->side_dist_y = (rc->map_y + 1.0 - rc->ray_y) * rc->delta_dist_y;
	}
}
