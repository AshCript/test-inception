/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   window.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/29 06:23:36 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/01 17:31:15 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

static void	ft_render_pixel(t_image *img, int x, int y, int color)
{
	int	idx;

	idx = (y * img->line_length) + (x * (img->bits_per_px / 8));
	*(unsigned int *)(img->p_px + idx) = color;
}

static double	ft_handle_scaler(int val, int len, double zoom)
{
	double	val_mapped;

	val_mapped = ft_map(val, -2, 2, len);
	return (ft_scale(val_mapped, zoom));
}

static double	ft_handle_shifter(int val, int len, double zoom, double shifter)
{
	return (ft_handle_scaler(val, len, zoom) + shifter);
}

void	ft_handle_pixel(t_fractal *f, int x, int y)
{
	t_complex	z;
	t_complex	c;
	int			i;
	int			color;

	ft_complex_update(&z, ft_handle_shifter(x, WIDTH, f->zoom, f->shift_x),
		ft_handle_shifter(y, HEIGHT, f->zoom, f->shift_y));
	if (!ft_strcmp(f->name, "mandelbrot"))
		ft_complex_update(&c, ft_handle_shifter(x, WIDTH, f->zoom, f->shift_x),
			ft_handle_shifter(y, HEIGHT, f->zoom, f->shift_y));
	else
		ft_complex_update(&c, f->const_real, f->const_img);
	i = -1;
	while (++i < f->n_iter)
	{
		z = ft_complex_sum(ft_complex_square(z), c);
		if (ft_pow(z.real_part, 2) + ft_pow(z.img_part, 2) > f->hypotenuse)
		{
			color = ft_map(i, CYAN, WHITE, f->n_iter);
			ft_render_pixel(&f->img, x, y, color);
			return ;
		}
	}
	ft_render_pixel(&f->img, x, y, BLACK);
}
