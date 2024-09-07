/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   5_mlx_loop_hook.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/07 16:05:55 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/07 16:57:38 by as-rakot         ###   ########.fr       */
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
	int		color;
}				t_mlx_data;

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
	/**
	 * Pour voir que mlx_loop_hook n'est pas exécuté
	 * avant que d'autres événements ne soit terminé,
	 * on va simuler un sleep de 1s après avoir cliqué
	 * un KEY.
	*/
	sleep(1);
	return (0);
}

int	ft_handle_text_color_change(t_mlx_data *data)
{
	/**
	 * Cette fonction permet de mettre une chaîne de caractère
	 * n'importe où dans la fenêtre, avec la couleur qu'on veut.
	*/
	mlx_string_put(
		data->mlx_ptr,
		data->win_ptr,
		150,
		150,
		data->color,
		"Color changing window!"
	);
	mlx_string_put(
		data->mlx_ptr,
		data->win_ptr,
		150,
		50,
		0xFFFFFF,
		"Another text in white color!"
	);
	if (data->color == 0xFF0000)
		data->color = 0x00FF00;
	else if (data->color == 0x00FF00)
		data->color = 0x0000FF;
	else
		data->color = 0xFF0000;
	return (0);
}

void	ft_init_events(t_mlx_data *data)
{
	mlx_key_hook(
		data->win_ptr,
		ft_handle_input,
		data
	);

	/**
	 * mlx_loop_hook est un hook qui est déclenché quand
	 * il n'y a pas d'autres événements en train de s'exécuter. 
	*/
	mlx_loop_hook(
		data->mlx_ptr,
		ft_handle_text_color_change,
		data
	);
}

int main(void)
{
	t_mlx_data	data;

	data.color = 0xFF0000;
	data.mlx_ptr = mlx_init();
	if (!data.mlx_ptr)
		return (1);
	data.win_ptr = mlx_new_window(
						data.mlx_ptr,
						WINDOW_WIDTH,
						WINDOW_HEIGHT,
						"mlx_text_color_change!");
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