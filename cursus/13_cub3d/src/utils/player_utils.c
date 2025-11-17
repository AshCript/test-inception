/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   player_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 11:51:15 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/18 11:52:11 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

bool	is_player(char c)
{
	return (c == 'N' || c == 'S' || c == 'E' || c == 'W');
}

int	count_player(t_map_data *map_data)
{
	int	player_count;
	int	i;
	int	j;

	player_count = 0;
	i = 0;
	while (i < map_data->height)
	{
		j = 0;
		while (map_data->map[i][j])
		{
			if (is_player(map_data->map[i][j]))
				player_count++;
			j++;
		}
		i++;
	}
	return (player_count);
}

t_coord	find_player_pos(t_map_data *map_data)
{
	t_coord	pos;
	int		i;
	int		j;

	pos.x = -1;
	pos.y = -1;
	i = 0;
	while (i < map_data->height)
	{
		j = 0;
		while (map_data->map[i][j])
		{
			if (is_player(map_data->map[i][j]))
			{
				pos.x = j;
				pos.y = i;
				return (pos);
			}
			j++;
		}
		i++;
	}
	return (pos);
}

double	get_player_rotation(char c)
{
	if (c == 'N')
		return (M_PI / 2);
	else if (c == 'S')
		return (3 * M_PI / 2);
	else if (c == 'W')
		return (M_PI);
	else if (c == 'E')
		return (0);
	return (-1);
}
