/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_data.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 22:01:08 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/25 09:52:30 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

t_map_data	*init_map(void)
{
	t_map_data	*map_data;

	map_data = safe_malloc(sizeof(t_map_data), true, NULL);
	if (!map_data)
		return (NULL);
	map_data->height = 0;
	map_data->width = 0;
	map_data->map = NULL;
	map_data->no_texture = NULL;
	map_data->so_texture = NULL;
	map_data->we_texture = NULL;
	map_data->ea_texture = NULL;
	return (map_data);
}

t_map_data	*get_map(char **raw_data)
{
	t_map_data	*map_data;

	map_data = init_map();
	if (!map_data)
		return (NULL);
	map_data->map = extract_map(raw_data);
	if (!map_data->map)
		return (free_map(NULL, map_data), NULL);
	map_data->height = ft_matrixsize((void **)map_data->map);
	map_data->width = find_map_width(map_data);
	return (map_data);
}
