/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   events_handler.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/31 00:27:17 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/08 11:45:43 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

static int	ft_is_nkey_or_button_in_conditions(int value)
{
	if (value == KEY_ARROW_LEFT || value == KEY_ARROW_RIGHT)
		return (1);
	else if (value == KEY_ARROW_UP || value == KEY_ARROW_DOWN)
		return (1);
	else if (value == KEY_PLUS || value == KEY_MINUS)
		return (1);
	else if (value == MOUSE_WHEEL_DOWN || value == MOUSE_WHEEL_UP)
		return (1);
	return (0);
}

int	ft_handle_key(int nkey, t_fractal *fractal)
{
	if (nkey == KEY_ESC)
		ft_handle_close(fractal);
	else if (nkey == KEY_ARROW_LEFT)
		fractal->shift_x += (0.05 * fractal->zoom);
	else if (nkey == KEY_ARROW_UP)
		fractal->shift_y += (0.05 * fractal->zoom);
	else if (nkey == KEY_ARROW_RIGHT)
		fractal->shift_x -= (0.05 * fractal->zoom);
	else if (nkey == KEY_ARROW_DOWN)
		fractal->shift_y -= (0.05 * fractal->zoom);
	else if (nkey == KEY_PLUS)
		fractal->n_iter += 1;
	else if (nkey == KEY_MINUS)
		fractal->n_iter -= 1;
	if (ft_is_nkey_or_button_in_conditions(nkey))
		ft_render_fractal(fractal);
	return (0);
}

int	ft_handle_mouse(int button, int x, int y, t_fractal *fractal)
{
	if (button == MOUSE_WHEEL_DOWN)
		fractal->zoom *= 0.95;
	else if (button == MOUSE_WHEEL_UP)
		fractal->zoom *= 1.05;
	if (ft_is_nkey_or_button_in_conditions(button))
		ft_render_fractal(fractal);
	return (0);
}

void	ft_handle_close(t_fractal *fractal)
{
	mlx_destroy_image(fractal->mlx_connection, fractal->img.p_img);
	mlx_destroy_window(fractal->mlx_connection, fractal->mlx_window);
	mlx_destroy_display(fractal->mlx_connection);
	free(fractal->mlx_connection);
	exit(0);
}
