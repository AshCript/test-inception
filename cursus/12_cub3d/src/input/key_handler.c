/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   key_handler.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/27 11:54:18 by mfidimal          #+#    #+#             */
/*   Updated: 2025/11/03 15:48:03 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "input.h"

int	exit_game(t_cub_data *data)
{
	free_data(data);
	exit(EXIT_SUCCESS);
}

int	key_press_handler(int key_code, t_cub_data *data)
{
	if (key_code == ESC_INPUT)
		exit_game(data);
	if (key_code == W_INPUT)
		data->keys.w_pressed = true;
	if (key_code == S_INPUT)
		data->keys.s_pressed = true;
	if (key_code == A_INPUT)
		data->keys.a_pressed = true;
	if (key_code == D_INPUT)
		data->keys.d_pressed = true;
	if (key_code == LEFT_ARROW_INPUT)
		data->keys.rotate_left_pressed = true;
	if (key_code == RIGHT_ARROW_INPUT)
	{
		data->keys.rotate_right_pressed = true;
	}
	return (EXIT_SUCCESS);
}

int	key_release_handler(int key_code, t_cub_data *data)
{
	if (key_code == W_INPUT)
		data->keys.w_pressed = false;
	if (key_code == S_INPUT)
		data->keys.s_pressed = false;
	if (key_code == A_INPUT)
		data->keys.a_pressed = false;
	if (key_code == D_INPUT)
		data->keys.d_pressed = false;
	if (key_code == LEFT_ARROW_INPUT)
		data->keys.rotate_left_pressed = false;
	if (key_code == RIGHT_ARROW_INPUT)
		data->keys.rotate_right_pressed = false;
	return (EXIT_SUCCESS);
}
