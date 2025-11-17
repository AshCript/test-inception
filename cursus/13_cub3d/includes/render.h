/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 11:18:15 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/31 08:04:59 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RENDER_H
# define RENDER_H

# include "../lib/minilibx-linux/mlx.h"
# include "engine.h"
# include "input.h"
# include "utils.h"

int	init_mlx(t_cub_data *data);

/**
 * @brief
 * This function is the entry point to the game, once all data are valid.
 * @param {t_cub_data *} data - Pointer to a struct that contains
 * everything about configuration, map, player and mlx.
 * @return {int} the exit status. EXIT_FAILURE if something went wrong.
 * EXIT_SUCCESS if everything is good.
 * @note
 * - Initialize the mlx for the graphic rendering.
 *
 * - Load mlx hooks for key events.
 */
int	start_game(t_cub_data *data);

#endif
