/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/27 22:05:48 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/31 17:55:55 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/fractol.h"

int	main(int argc, char **argv)
{
	t_fractal	fractal;
	
	if (argc == 2 && (!ft_strncmp(argv[1], "mandelbrot", 10) && ft_strlen(argv[1]) == 10))
	{
		fractal.name = "mandelbrot";
		ft_initialize_fractal(&fractal);
		ft_render_fractal(&fractal);
		mlx_loop(fractal.mlx_connection);
	}
	else if (argc == 4 && !ft_strncmp(argv[1], "julia", 5) && ft_strlen(argv[1]) == 5)
	{
		fractal.name = "julia";
		fractal.const_real = ft_atod(argv[2]);
		fractal.const_img = ft_atod(argv[3]);
		ft_initialize_fractal(&fractal);
		ft_render_fractal(&fractal);
		mlx_loop(fractal.mlx_connection);
	}
	else
	{
		exit(EXIT_FAILURE);
	}
	return (0);
}