/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turtle_papert.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 12:33:28 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/02 16:06:35 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TURTLE_PAPERT_H
# define TURTLE_PAPERT_H

# include "type.h"

bool	turtle_goto_north(t_map_data *data, int *direction, int *i, int *j);
bool	turtle_goto_east(t_map_data *data, int *direction, int *i, int *j);
bool	turtle_goto_south(t_map_data *data, int *direction, int *i, int *j);
bool	turtle_goto_west(t_map_data *data, int *direction, int *i, int *j);
void	turtle_turn_left(int *direction);
void	turtle_turn_right(int *direction);
bool	is_turtle_valid(t_map_data *data, int *direction, int *i, int *j);

bool	is_turtle_goto_north_valid(t_map_data *data, int *i, int *j);
bool	is_turtle_goto_east_valid(t_map_data *data, int *i, int *j);
bool	is_turtle_goto_south_valid(t_map_data *data, int *i, int *j);
bool	is_turtle_goto_west_valid(t_map_data *data, int *i, int *j);

/**
 * @brief
 * This function initializes an runs Turtle Papert Algorithm.
 * @param {t_map_data *} data - Pointer to a struct that contains
 * the map matrix, its height and width, and textures.
 * @return {bool} - A status that is true if borders are valid, and
 * false if not.
 * @note
 * By default : direction = East.
 *
 * - Check if there is '1' on the left side.
 *
 * - If yes, turn left and move forward.
 *
 * - If no, check if there is '1' in front.
 *
 * - If yes, move forward.
 *
 * - If no, turn right.
 */
bool	is_valid_borders(t_map_data *data);
#endif