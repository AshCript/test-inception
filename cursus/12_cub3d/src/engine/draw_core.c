/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw_core.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 12:24:33 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/28 17:51:10 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "engine.h"

static void	draw_ceiling_on_col(t_cub_data *data, int x, int y0, int y1)
{
	int	ceiling_rgb;

	ceiling_rgb = convert_rgb_to_int(data->config->c);
	while (y0 < y1)
	{
		ft_mlx_put_pixel(data->mlx_img, x, y0, ceiling_rgb);
		y0++;
	}
}

static void	draw_floor_on_col(t_cub_data *data, int x, int y0, int y1)
{
	int	floor_rgb;

	floor_rgb = convert_rgb_to_int(data->config->f);
	while (y0 < y1)
	{
		ft_mlx_put_pixel(data->mlx_img, x, y0, floor_rgb);
		y0++;
	}
}

static void	draw_wall_on_col(t_cub_data *data, t_draw_col_data *draw_col)
{
	double	texture_scale;
	int		window_y;
	int		texture_y;
	double	tex_pos;

	texture_scale = (double)draw_col->texture->height / draw_col->wall_h;
	window_y = (int)draw_col->wall_y0;
	tex_pos = 0.0;
	if ((int)draw_col->wall_y0 < 0)
	{
		tex_pos = (draw_col->wall_y0 * -1) * texture_scale;
		window_y = 0;
	}
	while (window_y < (int)draw_col->wall_y1 && window_y < WINDOW_H)
	{
		texture_y = (int)tex_pos;
		ft_mlx_put_pixel(data->mlx_img, draw_col->window_x, window_y,
			ft_mlx_get_texture_pixel(draw_col->texture, draw_col->texture_x,
				texture_y));
		tex_pos += texture_scale;
		window_y++;
	}
}

void	draw_column(t_cub_data *data, t_draw_col_data *draw_col_data)
{
	int	x;

	x = draw_col_data->window_x;
	draw_ceiling_on_col(data, x, 0, draw_col_data->wall_y0);
	draw_wall_on_col(data, draw_col_data);
	draw_floor_on_col(data, x, draw_col_data->wall_y1, WINDOW_H);
}
