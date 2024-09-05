/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   2_multiple_windows.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/05 19:40:19 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/05 19:46:06 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minilibx-linux/mlx.h"
#include <stdlib.h>

#define MALLOC_ERROR    1
#define WIDTH           400
#define HEIGHT          400

int main(void)
{
    void    *mlx_connection;
    void    *mlx_window1;
    void    *mlx_window2;

    mlx_connection = mlx_init();
    if (!mlx_connection)
        return (MALLOC_ERROR);
    
    mlx_window1 = mlx_new_window(mlx_connection, WIDTH, HEIGHT, "Window 1");
    if (!mlx_window1)
    {
        mlx_destroy_display(mlx_connection);
        free(mlx_connection);
        return (MALLOC_ERROR);
    }

    mlx_window2 = mlx_new_window(mlx_connection, WIDTH, HEIGHT, "Window 2");
    if (!mlx_window2)
    {
        mlx_destroy_window(mlx_connection, mlx_window1);
        mlx_destroy_display(mlx_connection);
        free(mlx_connection);
        return (MALLOC_ERROR);
    }
    mlx_loop(mlx_connection);
    return (0);
}