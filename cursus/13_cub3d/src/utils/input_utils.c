/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 11:52:43 by mfidimal          #+#    #+#             */
/*   Updated: 2025/11/04 06:43:24 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

bool	is_rotation_key_input(int key_code)
{
	return (key_code == LEFT_ARROW_INPUT || key_code == RIGHT_ARROW_INPUT);
}

bool	is_move_key_input(int key_code)
{
	return (key_code == W_INPUT || key_code == S_INPUT || key_code == A_INPUT
		|| key_code == D_INPUT);
}

bool	is_valid_new_pos(t_map_data *map_data, t_coord new_pos)
{
	double	x;
	double	y;
	double	lim;

	x = new_pos.x;
	y = new_pos.y;
	lim = 0.1;
	if ((int)x < 0 || (int)x >= map_data->width
		|| (int)y < 0 || (int)y >= map_data->height)
		return (false);
	if (map_data->map[(int)(y - lim)][(int)(x - lim)] == '1'
	|| map_data->map[(int)(y - lim)][(int)(x + lim)] == '1'
	|| map_data->map[(int)(y + lim)][(int)(x - lim)] == '1'
	|| map_data->map[(int)(y + lim)][(int)(x + lim)] == '1')
		return (false);
	return (true);
}
