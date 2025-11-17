/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/27 11:54:34 by mfidimal          #+#    #+#             */
/*   Updated: 2025/11/03 11:06:57 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INPUT_H
# define INPUT_H

# include "type.h"
# include "utils.h"

int	exit_game(t_cub_data *data);
int	key_press_handler(int key_code, t_cub_data *data);
int	key_release_handler(int key_code, t_cub_data *data);

#endif
