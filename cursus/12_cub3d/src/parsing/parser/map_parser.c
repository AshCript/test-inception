/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_parser.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 21:18:42 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/27 18:16:56 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

int	find_map_width(t_map_data *map_data)
{
	int	w;
	int	i;

	w = 0;
	i = 0;
	while (i < map_data->height)
	{
		if ((int)ft_strlen(map_data->map[i]) > w)
			w = ft_strlen(map_data->map[i]);
		i++;
	}
	return (w);
}

char	**extract_map(char **raw_data)
{
	char	**map;
	int		i;
	int		j;

	map = NULL;
	i = find_start_map_line_index(raw_data);
	j = find_end_map_line_index(raw_data);
	if (i == -1 || j == -1 || i == j)
		return (NULL);
	while (i <= j)
	{
		map = ft_matrix_char_push(map, ft_strdup_no_newline(raw_data[i]), true);
		if (!map)
			return (NULL);
		i++;
	}
	return (map);
}
