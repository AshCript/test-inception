/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_border_validator.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 18:55:42 by mfidimal          #+#    #+#             */
/*   Updated: 2025/11/03 17:13:21 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

/**
 * Validate all borders of the map:
 * 	- First row and last row → must only contain '1' or spaces.
 * 	- Intermediate rows → must start and end with a wall ('1').
 *	- Non-leading spaces must only touch '1' or other spaces.
 * 	- If the row below is longer, the extra characters must be '1'.
 * Returns an error message if a rule fails, otherwise NULL.
 */
char	*map_border_validator(t_map_data *map_data)
{
	if (!is_valid_borders(map_data))
		return ("Invalid map borders.");
	return (NULL);
}
