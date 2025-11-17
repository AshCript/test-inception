/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_data.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 10:18:07 by mfidimal          #+#    #+#             */
/*   Updated: 2025/11/03 15:15:13 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

static void	init_keys(t_cub_data *data)
{
	data->keys.w_pressed = false;
	data->keys.s_pressed = false;
	data->keys.a_pressed = false;
	data->keys.d_pressed = false;
	data->keys.rotate_left_pressed = false;
	data->keys.rotate_right_pressed = false;
}

t_cub_data	*init_data(void)
{
	t_cub_data	*data;

	data = safe_malloc(sizeof(t_cub_data), true, NULL);
	data->mlx = NULL;
	data->mlx_window = NULL;
	data->config = NULL;
	data->map_data = NULL;
	data->player = NULL;
	init_keys(data);
	return (data);
}
