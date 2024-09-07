/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   renderer.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/29 06:19:57 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/07 22:50:10 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	ft_render_fractal(t_fractal *f)
{
	int	x;
	int	y;

	x = -1;
	while (++x < WIDTH)
	{
		y = -1;
		while (++y < HEIGHT)
			ft_handle_pixel(f, x, y);
	}
	mlx_put_image_to_window(
		f->mlx_connection,
		f->mlx_window,
		f->img.p_img,
		0,
		0
		);
}
