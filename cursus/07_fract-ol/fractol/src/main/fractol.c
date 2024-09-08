/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/27 22:05:48 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/08 14:08:20 by as-rakot         ###   ########.fr       */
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
	ft_printf("|\t\t./fractol julia \033[1;36m<real_value>\033[0m");
	ft_printf(" \033[1;36m<imaginary_value>\033[0m");
	ft_printf("\t\t|\n");
	ft_printf("|\t\t\t\t\t\t\t\t\t|\n");
	ft_printf("| \033[1;36m<real_value>\033[0m\t    :\t");
	ft_printf("The \033[1;4;37mreal value part\033[0m of the complex number.");
	ft_printf("\t|\n");
	ft_printf("|\t\t\t\t\t\t\t\t\t|\n");
	ft_printf("| \033[1;36m<imaginary_value>\033[0m :\t");
	ft_printf("The \033[1;4;37mimaginary value part\033[0m");
	ft_printf(" of the complex number.\t|");
	ft_printf("\n+-------------------------------------------------------");
	ft_printf("----------------+\n\n\n");
}

static void	ft_print_usage_and_exit(void)
{
	ft_print_usage();
	exit(1);
}

static void	ft_is_arg_double(char *s)
{
	int	has_dot;

	has_dot = 0;
	if (s[ft_strlen(s) - 1] == '.' || s[0] == '.')
		ft_print_usage_and_exit();
	if (ft_strlen(s) == 1 && (*s == '-' || *s == '+'))
		ft_print_usage_and_exit();
	while (ft_isblank(*s))
		s++;
	if (*s == '-' || *s == '+')
		s++;
	while (*s)
	{
		if (*s == '.' && ft_isdigit(*(s - 1)))
		{
			if (!has_dot)
				has_dot = 1;
			else
				ft_print_usage_and_exit();
		}
		else if ((!ft_isdigit(*s) && *s != '.')
			|| (*s == '.' && (*(s - 1) == '-' || *(s - 1) == '+')))
			ft_print_usage_and_exit();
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
	}
	else if (argc == 4 && !ft_strcmp(argv[1], "julia"))
	{
		ft_is_arg_double(argv[2]);
		ft_is_arg_double(argv[3]);
		fractal.const_real = ft_atod(argv[2]);
		fractal.const_img = ft_atod(argv[3]);
		ft_initialize_fractal(&fractal);
	}
	else
	{
		ft_print_usage();
		exit(1);
	}
	ft_render_fractal(&fractal);
	mlx_loop(fractal.mlx_connection);
	return (0);
}
