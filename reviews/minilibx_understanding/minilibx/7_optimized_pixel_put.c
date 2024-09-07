/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   7_optimized_pixel_put.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/07 17:44:15 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/07 18:15:23 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minilibx-linux/mlx.h"
#include "minilibx-linux/mlx_int.h"
#include <stdio.h>
#include <stdlib.h>
#define WINDOW_WIDTH 400
#define WINDOW_HEIGHT 400

/**
 * Manipulation directe de la mémoire : Quand la valeur de endian
 * devient critique quand on fait une manipulation directe bype par byte.
 * 
 * La manipulation est faite en utilisant (unsigned int *) pour toutes les
 * valeurs de couleur, nommé pixel.
 * Cette approche abstrait le besoin de considérer individuellement l'ordre
 * de byte pour chaque cannal de couleur.
*/
typedef struct s_mlx_img
{
	void	*img_ptr; // pointeur vers l'image struct.
	char	*img_pixels_ptr; // pointeur vers les pixels actuels
	int		bits_per_pixel;
	int		line_len;
	int		endian;
}				t_mlx_img;

/**
 * Ceci contient tous les trucs du mlx et l'image dont je vais
 * faire buffer mes pixels.
*/
typedef struct s_mlx_data
{
	void	*mlx_ptr;
	void	*win_ptr;
	t_mlx_img	img; // On a ajouté ceci.
}				t_mlx_data;

int	ft_encode_rgb(int red, int green, int blue)
{
	return (red << 16 | green << 8 | blue);
}

void	ft_optimized_pixel_put(t_mlx_img *img, int x, int y, int color)
{
	int	offset;

	// line_len est en octet. WIDTH 800 line_len ~3200 (peut différer pour l'alignement).
	offset = (img->line_len * y) + (x * (img->bits_per_pixel / 8));
	*((unsigned int *)(offset + img->img_pixels_ptr)) = color;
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
			ft_optimized_pixel_put(
				&data->img,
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
	
	/**
	 * Ici, on push l'image déjà prête (buffered) vers
	 * la fenêtre via mlx_put_image_to_window.
	 * Le dernier paramètre est le offset image-window.
	*/
	mlx_put_image_to_window(
		data->mlx_ptr,
		data->win_ptr,
		data->img.img_ptr,
		0, 0
	);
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
	// On va alors initialiser l'image via mlx_new_image.
	data.img.img_ptr = mlx_new_image(
		data.mlx_ptr,
		WINDOW_WIDTH,
		WINDOW_HEIGHT
	);
	// On doit aussi initialiser chaque pixel via mlx_get_data_addr.
	data.img.img_pixels_ptr = mlx_get_data_addr(
		data.img.img_ptr,
		&data.img.bits_per_pixel,
		&data.img.line_len,
		&data.img.endian
	);
	printf("line_len %d <-> SIDE_LEN %d\n", data.img.line_len, WINDOW_WIDTH);
	printf("bpp %d\n", data.img.bits_per_pixel);
	printf("endian %d\n", data.img.endian);
	ft_init_events(&data);
	mlx_loop(data.mlx_ptr);
    return (0);
}