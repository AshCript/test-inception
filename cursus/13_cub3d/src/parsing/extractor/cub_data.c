/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cub_data.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 15:34:02 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/27 18:24:31 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

t_cub_data	*get_cub_data(const char *file_name)
{
	char		**raw_data;
	t_cub_data	*data;

	raw_data = cub_file_to_chr_arr(file_name);
	if (!raw_data)
		put_error("Error during file reading or the file is empty", true);
	data = init_data();
	data->config = get_config(raw_data);
	if (!data->config)
		return (ft_matrixfree((void **)raw_data), free_data(data),
			put_error("Invalid CONFIG or Inatended character in map file",
				true), NULL);
	data->map_data = get_map(raw_data);
	if (!data->map_data)
		return (ft_matrixfree((void **)raw_data), free_data(data),
			put_error("Invalid map or line after the invalid map", true), NULL);
	data->player = get_player(data);
	if (!data->player)
		return (ft_matrixfree((void **)raw_data), free_data(data),
			put_error("Invalid player position or no player found", true),
			NULL);
	return (ft_matrixfree((void **)raw_data), data);
}
