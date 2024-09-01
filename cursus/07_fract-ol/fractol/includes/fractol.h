/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/27 22:02:50 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/01 16:08:47 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# include <stdlib.h> // malloc free
# include <unistd.h> // write
# include <math.h>
# include "../lib/libft/libft.h"
# include "../lib/ft_printf/ft_printf.h"
# include "../lib/minilibx-linux/mlx.h"
# include "X11/X.h"
# define HEIGHT 742
# define WIDTH 742
# define BLACK 0x000000
# define WHITE 0xFFFFFF
# define CYAN 0x42FFFF
# define KEY_ESC 65307
# define KEY_X 120
# define KEY_ARROW_LEFT 65361
# define KEY_ARROW_RIGHT 65363
# define KEY_ARROW_UP 65362
# define KEY_ARROW_DOWN 65364
# define KEY_PLUS 65451
# define KEY_MINUS 65453
# define MOUSE_WHEEL_UP 4
# define MOUSE_WHEEL_DOWN 5

typedef struct s_complex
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
typedef struct s_fractal
{
	void	*mlx_connection;
	void	*mlx_window;
	char	*name;
	t_image	img;
	double	const_real;
	double	const_img;
	int		n_iter;
	double	hypotenuse;
	double	shift_x;
	double	shift_y;
	double	zoom;
}				t_fractal;
void		ft_initialize_fractal(t_fractal *fractal);
void		ft_initialize_fractaldata(t_fractal *fractal);
void		ft_initialize_fractal_events(t_fractal *fractal);
void		ft_render_fractal(t_fractal *fractal);
void		ft_complex_init(t_complex *z);
void		ft_complex_update(t_complex *z, double real_part, double img_part);
t_complex	ft_complex_square(t_complex z);
t_complex	ft_complex_sum(t_complex za, t_complex zb);
void		ft_handle_pixel(t_fractal *fractal, int x, int y);
double		ft_pow(double x, int n);
double		ft_map(double n, double min, double max, double omax);
double		ft_scale(double x, double scaler);
int			ft_handle_key(int keysym, t_fractal *fractal);
int			ft_handle_mouse(int button, int x, int y, t_fractal *fractal);
int			ft_handle_close(t_fractal *fractal);
double		ft_atod(char *s);
int			ft_isblank(char c);
int			ft_strcmp(char *s1, char *s2);
#endif