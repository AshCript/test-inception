/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   player_validator.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/27 23:13:50 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/25 09:15:53 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

void	player_validator(t_cub_data *data)
{
	if (!data->player)
		return (free_data(data), put_error("No player found", true));
	if (data->player->position.x == -1 || data->player->position.y == -1)
		return (free_data(data), put_error("No player position found", true));
	if (count_player(data->map_data) != 0)
		return (free_data(data), put_error("Invalid player number", true));
}
