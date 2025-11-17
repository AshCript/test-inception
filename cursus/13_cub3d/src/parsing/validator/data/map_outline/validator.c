/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validator.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 11:04:17 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/02 08:08:01 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

void	turtle_turn_left(int *direction)
{
	*direction = (*direction + 3) % 4;
}

void	turtle_turn_right(int *direction)
{
	*direction = (*direction + 1) % 4;
}

bool	is_turtle_valid(t_map_data *data, int *direction, int *i, int *j)
{
	if ((*direction == 0 && !turtle_goto_north(data, direction, i, j))
		|| (*direction == 1 && !turtle_goto_east(data, direction, i, j))
		|| (*direction == 2 && !turtle_goto_south(data, direction, i, j))
		|| (*direction == 3 && !turtle_goto_west(data, direction, i, j)))
		return (false);
	return (true);
}

bool	is_valid_borders(t_map_data *data)
{
	int	i;
	int	j;
	int	initial[2];
	int	direction;

	direction = 1;
	i = 0;
	j = 0;
	while (data->map[i][j] == ' ')
		j++;
	initial[0] = i;
	initial[1] = j;
	j++;
	while (true)
	{
		if (i == initial[0] && j == initial[1] && direction == 0)
			break ;
		if (!is_turtle_valid(data, &direction, &i, &j))
			return (false);
	}
	return (true);
}
