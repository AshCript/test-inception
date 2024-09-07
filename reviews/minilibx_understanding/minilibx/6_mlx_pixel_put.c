/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   6_mlx_pixel_put.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/07 16:56:24 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/07 17:42:02 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minilibx-linux/mlx.h"
#include "minilibx-linux/mlx_int.h"
#include <stdio.h>
#include <stdlib.h>
#define WINDOW_WIDTH 400
#define WINDOW_HEIGHT 400

typedef struct s_mlx_data
{
	void	*mlx_ptr;
	void	*win_ptr;
}				t_mlx_data;

int	ft_encode_rgb(int red, int green, int blue)
{
	return (red << 16 | green << 8 | blue);
}

void	ft_color_screen(t_mlx_data *data, int color)
{
	int	x;
	int	y;

	x = -1;
	while (++x < WINDOW_WIDTH)
	{
		y = -1;
		while (++y < WINDOW_HEIGHT)
		{
			/**
			 * Cette fonction va mettre une par une les pixels
			 * dans la fenêtre.
			*/
			mlx_pixel_put(
				data->mlx_ptr,
				data->win_ptr,
				x,
				y,
				color
			);
		}
	}
}

int	ft_handle_input(int keysym, t_mlx_data *data)
{
	if (keysym == XK_Escape)
	{
		printf("The %d key (ESC) has been pressed.\n\n", keysym);
		mlx_destroy_window(data->mlx_ptr, data->win_ptr);
		mlx_destroy_display(data->mlx_ptr);
		free(data->mlx_ptr);
		exit(1);
	}
	printf("The %d key has been pressed.\n\n", keysym);
	if (keysym == XK_r)
		ft_color_screen(data, ft_encode_rgb(255, 0, 0));
	else if (keysym == XK_g)
		ft_color_screen(data, ft_encode_rgb(0, 255, 0));
	else if (keysym == XK_b)
		ft_color_screen(data, ft_encode_rgb(0, 0, 0xFF));
	return (0);
}

void	ft_init_events(t_mlx_data *data)
{
	mlx_key_hook(
		data->win_ptr,
		ft_handle_input,
		data
	);
}

int main(void)
{
	t_mlx_data	data;

	data.mlx_ptr = mlx_init();
	if (!data.mlx_ptr)
		return (1);
	data.win_ptr = mlx_new_window(
						data.mlx_ptr,
						WINDOW_WIDTH,
						WINDOW_HEIGHT,
						"mlx_pixel_put!");
	if (!data.win_ptr)
	{
		mlx_destroy_display(data.mlx_ptr);
		free(data.mlx_ptr);
		return (1);
	}
	ft_init_events(&data);
	mlx_loop(data.mlx_ptr);
    return (0);
}