/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/27 22:05:48 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/01 10:09:17 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/fractol.h"

int	main(int argc, char **argv)
{
	t_fractal	fractal;
	
	if (argc == 2 && (!ft_strcmp(argv[1], "mandelbrot")))
	{
		fractal.name = "mandelbrot";
		ft_initialize_fractal(&fractal);
		ft_render_fractal(&fractal);
		mlx_loop(fractal.mlx_connection);
	}
	else if (argc == 4 && !ft_strcmp(argv[1], "julia"))
	{
		fractal.name = "julia";
		fractal.const_real = ft_atod(argv[2]);
		fractal.const_img = ft_atod(argv[3]);
		printf("%f %f\n", fractal.const_real, fractal.const_img);
		ft_initialize_fractal(&fractal);
		ft_render_fractal(&fractal);
		mlx_loop(fractal.mlx_connection);
	}
	else
	{
		ft_printf("ERROR!\n");
		exit(EXIT_FAILURE);
	}
	return (0);
}