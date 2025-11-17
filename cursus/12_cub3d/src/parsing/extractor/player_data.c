/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   player_data.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/27 22:32:03 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/25 11:54:46 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

t_player	*get_player(t_cub_data *data)
{
	t_player	*player;
	t_coord		pos;
	double		rotation;

	player = safe_malloc(sizeof(t_player), true, data);
	pos = find_player_pos(data->map_data);
	if (pos.x == -1 || pos.y == -1)
		return (free(player), NULL);
	rotation = get_player_rotation(data->map_data->map[(int)pos.y][(int)pos.x]);
	player->position.x = pos.x + 0.5;
	player->position.y = pos.y + 0.5;
	player->rotation = rotation;
	data->map_data->map[(int)pos.y][(int)pos.x] = '0';
	return (player);
}
