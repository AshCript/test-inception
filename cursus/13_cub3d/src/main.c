/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 17:05:48 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/25 08:34:16 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

int	main(int argc, char const *argv[])
{
	t_cub_data	*data;

	args_input_validator(argc, argv);
	data = get_cub_data(argv[1]);
	if (!data)
		return (EXIT_FAILURE);
	data_validator(data);
	if (start_game(data) == EXIT_FAILURE)
	{
		free_data(data);
		return (EXIT_FAILURE);
	}
	return (free_data(data), EXIT_SUCCESS);
}
