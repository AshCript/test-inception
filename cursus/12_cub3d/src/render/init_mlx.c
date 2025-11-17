/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_mlx.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 18:16:07 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/25 09:51:09 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "render.h"

static int	load_texture_side(t_cub_data *data, t_side_type side_type,
		char *path)
{
	t_texture	*texture;

	texture = safe_malloc(sizeof(t_texture), true, data);
	texture->img = mlx_xpm_file_to_image(data->mlx, path, &texture->width,
			&texture->height);
	if (!texture->img)
		return (free(texture), EXIT_FAILURE);
	texture->addr = mlx_get_data_addr(texture->img, &texture->bits_per_pixel,
			&texture->line_length, &texture->endian);
	if (!texture->addr)
		return (mlx_destroy_image(data->mlx, texture->img), free(texture),
			EXIT_FAILURE);
	if (side_type == SIDE_NORTH)
		data->map_data->no_texture = texture;
	else if (side_type == SIDE_SOUTH)
		data->map_data->so_texture = texture;
	else if (side_type == SIDE_WEST)
		data->map_data->we_texture = texture;
	else if (side_type == SIDE_EAST)
		data->map_data->ea_texture = texture;
	return (EXIT_SUCCESS);
}

static int	load_all_texture(t_cub_data *data)
{
	if (load_texture_side(data, SIDE_NORTH, data->config->no) == EXIT_FAILURE
		|| load_texture_side(data, SIDE_SOUTH, data->config->so) == EXIT_FAILURE
		|| load_texture_side(data, SIDE_WEST, data->config->we) == EXIT_FAILURE
		|| load_texture_side(data, SIDE_EAST, data->config->ea) == EXIT_FAILURE)
		return (EXIT_FAILURE);
	return (EXIT_SUCCESS);
}

int	init_mlx(t_cub_data *data)
{
	data->mlx = mlx_init();
	if (!data->mlx)
		return (EXIT_FAILURE);
	data->mlx_window = mlx_new_window(data->mlx, WINDOW_W, WINDOW_H,
			WINDOW_TITLE);
	if (!data->mlx_window)
		return (EXIT_FAILURE);
	data->mlx_img = mlx_new_image(data->mlx, WINDOW_W, WINDOW_H);
	if (!data->mlx_img)
		return (EXIT_FAILURE);
	if (load_all_texture(data) == EXIT_FAILURE)
		return (EXIT_FAILURE);
	return (EXIT_SUCCESS);
}
