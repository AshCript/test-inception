/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/27 22:05:48 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/31 00:04:57 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/fractol.h"

int	main(int argc, char **argv)
{
	// t_complex	z;
	// t_complex	c;
	// int			i;
	// double		tmp_real;
	// double		tmp_img;
	
	// i = -1;
	// ft_complex_init(&z);
	// ft_complex_update(&c, 0.25, 0.4);
	// printf("--------------c(%f, %fi)\n", c.real_part, c.img_part);
	// while (++i <= 42)
	// {
	// 	tmp_real = z.real_part;
	// 	tmp_img = z.img_part;
	// 	z.real_part = ft_pow(tmp_real, 2) - ft_pow(tmp_img, 2) + c.real_part;
	// 	z.img_part = 2 * tmp_real * tmp_img + c.img_part;
	// 	printf("z[%d](%f, %fi)\n", i, z.real_part, z.img_part);
	// }
	// ft_printf("%d\n", ft_strncmp("abcd", "abce", 4));
	t_fractal	fractal;
	
	if ((argc == 2 && (!ft_strncmp(argv[1], "mandelbrot", 10) && ft_strlen(argv[1]) == 10) || (argc == 4 && !ft_strncmp(argv[1], "julia", 5) && ft_strlen(argv[1]) == 5)))
	{
		fractal.name = argv[1];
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