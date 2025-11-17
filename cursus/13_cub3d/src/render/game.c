/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 11:05:47 by mfidimal          #+#    #+#             */
/*   Updated: 2025/11/03 15:32:56 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "render.h"

static int	rotate_player(t_key_input key_code, t_cub_data *data)
{
	if (key_code == LEFT_ARROW_INPUT)
		data->player->rotation += PLAYER_ROTATION_SPEED;
	else if (key_code == RIGHT_ARROW_INPUT)
		data->player->rotation -= PLAYER_ROTATION_SPEED;
	data->player->rotation = wrap_radian(data->player->rotation);
	return (EXIT_SUCCESS);
}

static t_coord	get_new_pos_by_input(t_player *player, t_key_input key_code)
{
	t_coord	new;

	new = player->position;
	if (key_code == W_INPUT)
	{
		new.x = player->position.x + cos(player->rotation) * PLAYER_SPEED;
		new.y = player->position.y - sin(player->rotation) * PLAYER_SPEED;
	}
	else if (key_code == S_INPUT)
	{
		new.x = player->position.x - cos(player->rotation) * PLAYER_SPEED;
		new.y = player->position.y + sin(player->rotation) * PLAYER_SPEED;
	}
	else if (key_code == A_INPUT)
	{
		new.x = player->position.x - sin(player->rotation) * PLAYER_SPEED;
		new.y = player->position.y - cos(player->rotation) * PLAYER_SPEED;
	}
	else if (key_code == D_INPUT)
	{
		new.x = player->position.x + sin(player->rotation) * PLAYER_SPEED;
		new.y = player->position.y + cos(player->rotation) * PLAYER_SPEED;
	}
	return (new);
}

static int	move_player(t_key_input key_code, t_cub_data *data)
{
	t_coord	new;

	new = get_new_pos_by_input(data->player, key_code);
	if (is_valid_new_pos(data->map_data, new))
	{
		data->player->position.x = new.x;
		data->player->position.y = new.y;
	}
	return (EXIT_SUCCESS);
}

static int	render_game(t_cub_data *data)
{
	if (data->keys.w_pressed)
		move_player(W_INPUT, data);
	if (data->keys.s_pressed)
		move_player(S_INPUT, data);
	if (data->keys.a_pressed)
		move_player(A_INPUT, data);
	if (data->keys.d_pressed)
	{
		move_player(D_INPUT, data);
	}
	if (data->keys.rotate_left_pressed)
		rotate_player(LEFT_ARROW_INPUT, data);
	if (data->keys.rotate_right_pressed)
	{
		rotate_player(RIGHT_ARROW_INPUT, data);
	}
	if (raycasting(data) == EXIT_FAILURE)
	{
		free_data(data);
		put_error("Raycasting error !!!", true);
	}
	return (EXIT_SUCCESS);
}

int	start_game(t_cub_data *data)
{
	if (init_mlx(data) == EXIT_FAILURE)
	{
		free_data(data);
		put_error("MLX initialization error !!!", true);
	}
	mlx_hook(data->mlx_window, ON_DESTROY_NOTIFY, 0, exit_game, data);
	mlx_hook(data->mlx_window, ON_KEY_PRESS, (1L << 0),
		key_press_handler, data);
	mlx_hook(data->mlx_window, ON_KEY_RELEASE, (1L << 1),
		key_release_handler, data);
	mlx_loop_hook(data->mlx, render_game, data);
	mlx_loop(data->mlx);
	return (EXIT_SUCCESS);
}
