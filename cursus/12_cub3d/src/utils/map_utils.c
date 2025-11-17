/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_utils.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 09:43:02 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/27 18:48:32 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

bool	is_valid_map_raw_line(char *raw_line)
{
	int	i;

	if (!raw_line || !raw_line[0])
		return (false);
	i = 0;
	while (raw_line[i])
	{
		if (raw_line[i] != ' ' && raw_line[i] != '1' && raw_line[i] != '0'
			&& !is_player(raw_line[i]) && !(i == (int)ft_strlen(raw_line) - 1
				&& raw_line[i] == '\n'))
			return (false);
		i++;
	}
	return (true);
}

int	find_start_map_line_index(char **raw_data)
{
	int	i;

	if (!raw_data || !raw_data[0])
		return (-1);
	i = 0;
	while (raw_data[i] && !is_valid_map_raw_line(raw_data[i]))
		i++;
	if (!raw_data[i])
		return (-1);
	return (i);
}

int	find_end_map_line_index(char **raw_data)
{
	int	j;

	if (!raw_data || !raw_data[0])
		return (-1);
	j = ft_matrixsize((void **)raw_data) - 1;
	while (j >= 0 && raw_data[j])
	{
		if (ft_strncmp(raw_data[j], "\n", ft_strlen(raw_data[j])) == 0)
		{
			j--;
			continue ;
		}
		if (!is_valid_map_raw_line(raw_data[j]))
			return (-1);
		if (is_valid_map_raw_line(raw_data[j]))
			return (j);
		j--;
	}
	return (-1);
}
