/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validator.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 21:54:16 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/25 12:23:47 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

void	args_input_validator(int argc, const char *argv[])
{
	if (argc == 1)
		put_error("One arg required", true);
	else if (argc > 2)
		put_error("Too many args", true);
	else if (!is_valid_file_type(argv[1], ".cub"))
		put_error("Invalid map file type", true);
}

void	data_validator(t_cub_data *data)
{
	config_validator(data);
	map_data_validator(data);
	player_validator(data);
}
