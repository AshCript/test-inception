/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   3_events.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/07 15:09:05 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/07 16:05:07 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minilibx-linux/mlx.h"
#include "minilibx-linux/mlx_int.h"
#include <stdio.h>
#include <stdlib.h>
#define WINDOW_WIDTH 400
#define WINDOW_HEIGHT 400

/**
 * MLX_STRUCT
 * Je conserve toutes les données dans un struct
 * parce que la fonction handler prend
 * (void *)pointer_to_data.
 * En effet, j'ai besoin de cet astuce pour passer
 * plus d'éléments après.
*/
typedef struct s_mlx_data
{
	void	*mlx_ptr;
	void	*win_ptr;
}				t_mlx_data;

/**
 * HANDLER FUNCTION
 * À chaque fois un bouton est cliqué, cette fonction est appelée.
 * 
 * KEYSYM vs KEYCODE
 * 	- Un keycode est un code spécifique pour le matériel, envoyé
 * par le clavier pour un clique de bouton.
 * 	- Un keysym est une représentation abstraite de keycode,
 * 	  souvent utilisé dans le logiciel pour identifier la clé
 * 	  indépendamment du matériel.
*/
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
	return (0);
}

/**
 * Tous les événements liées à la fenêtre sont initialisés
 * dans cette fonction, en utilisant mlx_hook.
 * 
 * Les événements sont la fondation d'écrure des applications
 * interactives dans MiniLibX.
 * 
 * Toutes les hooks dans MiniLibX ne sont juste rien d'autres qu'une
 * fonction qui seront appelées n'importe quand, quand un événement
 * est lancé (exécuté).
 * 
 * Exemple d'APIs qu'on peut utiliser :
 * 		- mlx_expose_hook
 * 		- mlx_key_hook
 * 		- mlx_mouse_hook
 * 		- mlx_loop_hook
 * 		- ...
*/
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
						"mlx_key_hook!");
	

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