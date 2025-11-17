/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   south_validator.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 16:00:24 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/03 08:52:09 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

static bool	is_turtle_south_front_valid(t_map_data *data, int i, int j)
{
	if (i + 1 >= 0 && i + 1 <= data->height - 1
		&& j <= (int)ft_strlen(data->map[i + 1]) - 1 && j >= 0
		&& data->map[i + 1][j] == '1')
		return (true);
	return (false);
}

static bool	is_turtle_south_left_valid(t_map_data *data, int i, int j)
{
	if (i >= 0 && i <= data->height - 1 && j + 1 >= 0 && j
		+ 1 <= (int)ft_strlen(data->map[i]) - 1 && data->map[i][j
		+ 1] == '1')
		return (true);
	return (false);
}

static bool	is_turtle_south_right_valid(t_map_data *data, int i, int j)
{
	if (i >= 0 && i <= data->height - 1 && j - 1 >= 0 && j
		- 1 <= (int)ft_strlen(data->map[i]) - 1 && data->map[i][j
		- 1] == '1')
		return (true);
	return (false);
}

bool	is_turtle_goto_south_valid(t_map_data *data, int *i, int *j)
{
	if (is_turtle_south_front_valid(data, *i, *j))
		return (true);
	if (is_turtle_south_left_valid(data, *i, *j))
		return (true);
	if (is_turtle_south_right_valid(data, *i, *j))
		return (true);
	return (false);
}
