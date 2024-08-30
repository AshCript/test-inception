/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   initializer.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/28 20:42:00 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/30 06:01:21 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/fractol.h"

void	ft_initialize_fractal(t_fractal *fractal)
{
	fractal->mlx_connection = mlx_init();
	if (!fractal->mlx_connection)
		exit(1);
	fractal->mlx_window = mlx_new_window(fractal->mlx_connection, WIDTH, HEIGHT, "Test eh!");
	if (!fractal->mlx_window)
	{
		mlx_destroy_display(fractal->mlx_connection);
		free(fractal->mlx_connection);
		exit(1);
	}
	fractal->img.p_img = mlx_new_image(fractal->mlx_connection, WIDTH, HEIGHT);
	if (!fractal->img.p_img)
	{
		mlx_destroy_window(fractal->mlx_connection, fractal->mlx_window);
		mlx_destroy_display(fractal->mlx_connection);
		free(fractal->mlx_connection);
		exit(1);
	}
	fractal->img.p_img = mlx_get_data_addr(fractal->img.p_img, &fractal->img.bits_per_px, &fractal->img.line_length, &fractal->img.endian);
}

void	ft_initialize_fractaldata(t_fractal *fractal)
{
	fractal->hypotenuse = 4;
	fractal->n_iter = 42; // To change...
	
}