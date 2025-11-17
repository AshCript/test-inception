/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   memory_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 07:50:33 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/25 09:44:18 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

void	*safe_malloc(size_t size, bool exit_program, t_cub_data *data)
{
	void	*ptr;

	ptr = malloc(size);
	if (!ptr)
	{
		if (exit_program && data)
			free_data(data);
		put_error("Memory allocation failed", exit_program);
	}
	return (ptr);
}

void	free_config(t_config *config)
{
	if (config->no)
		free(config->no);
	if (config->so)
		free(config->so);
	if (config->we)
		free(config->we);
	if (config->ea)
		free(config->ea);
	free(config);
}

void	free_texture(void *mlx, t_texture *texture)
{
	if (mlx && texture)
	{
		if (texture->img)
			mlx_destroy_image(mlx, texture->img);
		free(texture);
	}
}

void	free_map(void *mlx, t_map_data *map_data)
{
	if (map_data->map)
		ft_matrixfree((void **)map_data->map);
	free_texture(mlx, map_data->no_texture);
	free_texture(mlx, map_data->so_texture);
	free_texture(mlx, map_data->we_texture);
	free_texture(mlx, map_data->ea_texture);
	free(map_data);
}

void	free_data(t_cub_data *data)
{
	if (data->config)
		free_config(data->config);
	if (data->map_data)
		free_map(data->mlx, data->map_data);
	if (data->player)
		free(data->player);
	if (data->mlx)
	{
		if (data->mlx_img)
			mlx_destroy_image(data->mlx, data->mlx_img);
		if (data->mlx_window)
			mlx_destroy_window(data->mlx, data->mlx_window);
		mlx_destroy_display(data->mlx);
		free(data->mlx);
	}
	free(data);
}
