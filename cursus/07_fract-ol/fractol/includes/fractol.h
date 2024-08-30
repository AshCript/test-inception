/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/27 22:02:50 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/30 06:21:46 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# include <stdio.h> // DELETE LATER............
# include <stdlib.h>
# include "../lib/libft/libft.h"
# include "../lib/ft_printf/ft_printf.h"
# include "../lib/minilibx-linux/mlx.h"
# define HEIGHT 642
# define WIDTH 842
# define BLACK 0x000000
# define WHITE 0xFFFFFF
# define RED 0xFF0000
# define GREEN 0x00FF00
# define BLUE 0x0000FF
# define MAGENTA_BURST 0xFF00FF
# define LIME_SHOCK 0xCCFF00
# define NEON_ORANGE 0xFF6600
# define PSYCHEDELIC_PURPLE 0x660066
# define AQUA_DREAM 0x33CCCC
# define HOT_PINK 0xFF66B2
# define ELECTRIC_BLUE 0x0066FF
# define LAVA_RED 0xFF3300

typedef struct	s_complex
{
	double	real_part;
	double	img_part;
}				t_complex;
typedef struct s_image
{
	void	*p_img;
	char	*p_px;
	int		bits_per_px;
	int		endian;
	int		line_length;
}				t_image;
typedef struct	s_fractal
{
	void	*mlx_connection;
	void	*mlx_window;
	t_image	img;
	int		n_iter;
	double	hypotenuse;
}				t_fractal;
void		ft_initialize_fractal(t_fractal *fractal);
void		ft_render_fractal(t_fractal *fractal);
void		ft_complex_init(t_complex *z);
void		ft_complex_update(t_complex *z, double real_part, double img_part);
t_complex	ft_complex_square(t_complex z);
t_complex	ft_complex_sum(t_complex za, t_complex zb);
void		ft_handle_pixel(t_fractal *fractal, int x, int y);
double		ft_pow(double x, int n);
double		ft_scale(double n, double nmin, double nmax, double omin, double omax);
#endif