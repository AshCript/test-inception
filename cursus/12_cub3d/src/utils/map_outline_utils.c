/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_outline_utils.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 11:16:48 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/04 06:39:20 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

bool	turtle_goto_north(t_map_data *data, int *direction, int *i, int *j)
{
	if (*i - 1 < 0 && *i >= 0 && *j - 1 >= 0 && data->map[*i][*j - 1] == '1')
	{
		*j = *j - 1;
		return (true);
	}
	else if (!is_turtle_goto_north_valid(data, i, j))
		return (false);
	if (*i >= 0 && *j - 1 >= 0 && data->map[*i][*j - 1] == '1')
	{
		turtle_turn_left(direction);
		*j = *j - 1;
	}
	else if (*i - 1 < 0
		|| (*j >= (int)ft_strlen(data->map[*i - 1])
			&& *j + 1 <= (int)ft_strlen(data->map[*i])
			&& data->map[*i][*j + 1] == '1')
		|| (*i - 1 >= 0 && *j >= 0 && data->map[*i - 1][*j] != '1'))
	{
		turtle_turn_right(direction);
		*j = *j + 1;
	}
	else
		*i = *i - 1;
	return (true);
}

bool	turtle_goto_east(t_map_data *data, int *direction, int *i, int *j)
{
	if (!is_turtle_goto_east_valid(data, i, j))
		return (false);
	if (*i - 1 >= 0 && *j <= (int)ft_strlen(data->map[*i - 1]) - 1
		&& data->map[*i - 1][*j] == '1')
	{
		turtle_turn_left(direction);
		*i = *i - 1;
	}
	else if (data->map[*i][*j + 1] == ' ' || (*i + 1 < data->height - 1 && *j
			+ 1 > (int)ft_strlen(data->map[*i + 1]) - 1) || (*j
			+ 1 > (int)ft_strlen(data->map[*i]) - 1 || data->map[*i][*j
			+ 1] != '1'))
	{
		turtle_turn_right(direction);
		*i = *i + 1;
	}
	else
		*j = *j + 1;
	return (true);
}

bool	turtle_goto_south(t_map_data *data, int *direction, int *i, int *j)
{
	if (!is_turtle_goto_south_valid(data, i, j))
		return (false);
	else if (*i + 1 <= data->height && *j + 1 <= (int)ft_strlen(data->map[*i])
		- 1 && data->map[*i][*j + 1] == '1')
	{
		turtle_turn_left(direction);
		*j = *j + 1;
	}
	else if (*i + 1 > data->height - 1
		|| (*j > (int)ft_strlen(data->map[*i + 1]) - 1))
	{
		turtle_turn_right(direction);
		*j = *j - 1;
	}
	else
		*i = *i + 1;
	return (true);
}

bool	turtle_goto_west(t_map_data *data, int *direction, int *i, int *j)
{
	if (!is_turtle_goto_west_valid(data, i, j))
		return (false);
	if (*i + 1 <= data->height - 1 && *j <= (int)ft_strlen(data->map[*i + 1])
		- 1 && data->map[*i + 1][*j] == '1')
	{
		turtle_turn_left(direction);
		*i = *i + 1;
	}
	else if (*j - 1 < 0 || data->map[*i][*j - 1] != '1')
	{
		turtle_turn_right(direction);
		*i = *i - 1;
	}
	else
		*j = *j - 1;
	return (true);
}
