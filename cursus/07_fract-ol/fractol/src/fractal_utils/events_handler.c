/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   events_handler.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/31 00:27:17 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/01 08:53:23 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/fractol.h"

int ft_handle_key(int nkey, t_fractal *fractal)
{
    ft_printf("%d\n", nkey);
    if (nkey == 65307 || nkey == 120) // ESC
        ft_handle_close(fractal);
    else if (nkey == 65361) // LEFT
        fractal->shift_x += (0.05 * fractal->zoom);
    else if (nkey == 65362) // UP
        fractal->shift_y -= (0.05 * fractal->zoom);
    else if (nkey == 65363) // RIGHT
        fractal->shift_x -= (0.05 * fractal->zoom);
    else if (nkey == 65364) // DOWN
        fractal->shift_y += (0.05 * fractal->zoom);
    else if (nkey == 65451 || nkey == 112) // PLUS
        fractal->n_iter += 1;
    else if (nkey == 65453 || nkey == 109) // MINUS
        fractal->n_iter -= 1;
    ft_render_fractal(fractal);
    return (0);
}

int ft_handle_mouse(int button, int x, int y, t_fractal *fractal)
{
    ft_printf("%d\n", button);
    if (button == 5) // ZOOM IN
        fractal->zoom *= 0.95;
    else if (button == 4) // ZOOM OUT
        fractal->zoom *= 1.05;
    ft_render_fractal(fractal);
    return (0);
}

int ft_handle_close(t_fractal *fractal)
{
    mlx_destroy_image(fractal->mlx_connection, fractal->img.p_img);
    mlx_destroy_window(fractal->mlx_connection, fractal->mlx_window);
    mlx_destroy_display(fractal->mlx_connection);
    free(fractal->mlx_connection);
    exit(0);
}