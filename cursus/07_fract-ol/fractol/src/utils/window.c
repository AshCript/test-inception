/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   window.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/29 06:23:36 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/01 10:18:19 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/fractol.h"

static void	ft_render_pixel(t_image *img, int x, int y, int color)
{
	int	idx;
	idx = (y * img->line_length) + (x * (img->bits_per_px / 8));
	*(unsigned int *)(img->p_px + idx) = color;
}

void	ft_handle_pixel(t_fractal *fractal, int x, int y)
{
	t_complex	z;
	t_complex	c;
	int			i;
	int			color;

	ft_complex_update(&z, ft_scale(ft_map(x, -2, 2, 0, WIDTH), fractal->zoom) + fractal->shift_x,
						ft_scale(ft_map(y, 2, -2, 0, HEIGHT), fractal->zoom) + fractal->shift_y);
	if (!ft_strcmp(fractal->name, "mandelbrot"))
		ft_complex_update(&c, ft_scale(ft_map(x, -2, 2, 0, WIDTH), fractal->zoom) + fractal->shift_x, ft_scale(ft_map(y, 2, -2, 0, HEIGHT), fractal->zoom) + fractal->shift_y);
	else
		ft_complex_update(&c, fractal->const_real, fractal->const_img);
	i = -1;
	while (++i < fractal->n_iter)
	{
		z = ft_complex_sum(ft_complex_square(z), c);
		if (ft_pow(z.real_part, 2) + ft_pow(z.img_part, 2) > fractal->hypotenuse)
		{
			color = ft_map(i, ELECTRIC_BLUE, WHITE, 0, fractal->n_iter);
			ft_render_pixel(&fractal->img, x, y, color);
			return ;
		}
	}
	ft_render_pixel(&fractal->img, x, y, BLACK);
}