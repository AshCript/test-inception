/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   1_window.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/05 19:19:17 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/07 15:08:14 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minilibx-linux/mlx.h"
#include <stdlib.h>

#define MALLOC_ERROR    1
#define WIDTH           400
#define HEIGHT          400

int	main(void)
{
	void	*mlx_connection;
	void	*mlx_window;

	mlx_connection = mlx_init();
	if (!mlx_connection)
		return (MALLOC_ERROR);

	/**
	 * WINDOW : un autre malloc qu'on doit free.
	*/
	mlx_window = mlx_new_window(mlx_connection, WIDTH, HEIGHT, "My first MLX window!");
	if (!mlx_window)
	{
		mlx_destroy_display(mlx_connection);
		free(mlx_connection);
		return (MALLOC_ERROR);
	}

	/**
	 * void	*mlx_new_window(t_xvar *xvar, int size_x, int size_y, char *title)
	 * 	- Cette fonction retourne un pointeur struct de type t_win_list*
	 * 	- Paramètres :
	 * 		-> t_xvar	*xvar  : Le structure contenant la connexion à l'X Server.
	 * 		-> int		size_x : Largeur de la fenêtre en px.
	 * 		-> int		size_y : Hauteur de la fenêtre en px.
	 * 		-> char		*title : Le nom de la fenêtre.
	 * 
	 * Si on lance ce programme, on voit apparaître en flash la fenêtre.
	 * On doit utiliser une boucle infini (EVENT LOOP) pour l'afficher.
	 * Pour celà, on a besoin d'appeler mlx_loop(t_xvar *xvar);
	*/
	mlx_loop(mlx_connection);

	/**
	 * Si on fait CLEAN UP après l'event loop, on n'atteindra jamais le bout de
	 * code juste en dessous, si par exemple on clique sur ctrl+C.
	 * 
	 * *** On a besoin d'un événement pour faire CLEAN UP. ***
	*/
	mlx_destroy_window(mlx_connection, mlx_window);
	mlx_destroy_display(mlx_connection);
	free(mlx_connection);

	return (0);
}