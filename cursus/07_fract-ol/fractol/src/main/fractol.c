/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/27 22:05:48 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/01 18:10:15 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

static void	ft_print_usage(void)
{
	ft_printf("\n\n+------------------------------------------------------");
	ft_printf("-----------------+\n");
	ft_printf("| USAGE :\t\t\t\t\t\t\t\t|\n");
	ft_printf("|\tFor mandelbrot :\t\t\t\t\t\t|\n");
	ft_printf("|\t\t./fractol mandelbrot\t\t\t\t\t|\n");
	ft_printf("|\tFor julia :\t\t\t\t\t\t\t|\n");
	ft_printf("|\t\t./fractol julia <real_value> <imaginary_value>");
	ft_printf("\t\t|\n");
	ft_printf("| <real_value> : The real value part of the complex number.");
	ft_printf("\t\t|\n");
	ft_printf("| <imaginary_value> : The imaginary value part");
	ft_printf(" of the complex number.\t|");
	ft_printf("\n+-------------------------------------------------------");
	ft_printf("----------------+\n\n\n");
}

static void	ft_is_arg_double(char *s)
{
	int	has_dot;

	has_dot = 0;
	while (ft_isblank(*s))
		s++;
	if (*s == '-' || *s == '+')
		s++;
	while (*s)
	{
		if (*s == '.')
		{
			if (!has_dot)
				has_dot = 1;
			else
			{
				ft_print_usage();
				exit(1);
			}
		}
		else if (!ft_isdigit(*s) && *s != '.')
		{
			ft_print_usage();
			exit(1);
		}
		s++;
	}
}

int	main(int argc, char **argv)
{
	t_fractal	fractal;

	fractal.name = argv[1];
	if (argc == 2 && (!ft_strcmp(argv[1], "mandelbrot")))
	{
		ft_initialize_fractal(&fractal);
		ft_render_fractal(&fractal);
		mlx_loop(fractal.mlx_connection);
	}
	else if (argc == 4 && !ft_strcmp(argv[1], "julia"))
	{
		ft_is_arg_double(argv[2]);
		ft_is_arg_double(argv[3]);
		fractal.const_real = ft_atod(argv[2]);
		fractal.const_img = ft_atod(argv[3]);
		ft_initialize_fractal(&fractal);
		ft_render_fractal(&fractal);
		mlx_loop(fractal.mlx_connection);
	}
	else
	{
		ft_print_usage();
		exit(1);
	}
	return (0);
}
