/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   initializer.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/28 20:42:00 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/31 02:35:25 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/fractol.h"

void	ft_initialize_fractal(t_fractal *fractal)
{
	fractal->mlx_connection = mlx_init();
	if (!fractal->mlx_connection)
		exit(1);
	fractal->mlx_window = mlx_new_window(fractal->mlx_connection, WIDTH, HEIGHT, fractal->name);
	if (!fractal->mlx_window)
	{
		mlx_destroy_display(fractal->mlx_connection);
		free(fractal->mlx_connection);
		// ft_printf("Problems with malloc!");
		exit(1);
	}
	fractal->img.p_img = mlx_new_image(fractal->mlx_connection, WIDTH, HEIGHT);
	if (!fractal->img.p_img)
	{
		mlx_destroy_window(fractal->mlx_connection, fractal->mlx_window);
		mlx_destroy_display(fractal->mlx_connection);
		free(fractal->mlx_connection);
		// ft_printf("Problems with malloc!");
		exit(1);
	}
	fractal->img.p_px = mlx_get_data_addr(fractal->img.p_img, &fractal->img.bits_per_px, &fractal->img.line_length, &fractal->img.endian);
	ft_initialize_fractal_events(fractal);
	ft_initialize_fractaldata(fractal);
}

void	ft_initialize_fractaldata(t_fractal *fractal)
{
	fractal->hypotenuse = 4;
	fractal->n_iter = 42; // To change...
	fractal->shift_x = 0.0;
	fractal->shift_y = 0.0;
	fractal->zoom = 1.0;
}

void	ft_initialize_fractal_events(t_fractal *fractal)
{
	mlx_hook(fractal->mlx_window, KeyPress, KeyPressMask, ft_handle_key, fractal);
	mlx_hook(fractal->mlx_window, ButtonPress, ButtonPressMask, ft_handle_mouse, fractal);
	mlx_hook(fractal->mlx_window, DestroyNotify, StructureNotifyMask, ft_handle_close, fractal);

}