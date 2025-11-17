/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   engine.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 12:23:54 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/19 19:50:42 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ENGINE_H
# define ENGINE_H

# include "utils.h"

// Raycasting init
t_rc_data		*init_general_rc_data(t_cub_data *data);
void			update_rc_data_by_column(t_cub_data *data, t_rc_data *rc,
					int projection_plane_index);
void			define_step_and_side_dist(t_rc_data *rc);

// Draw init
t_draw_col_data	*get_draw_col_data(t_cub_data *data, t_rc_data *rc,
					int projection_plane_col_index);

// Draw core
void			draw_column(t_cub_data *data, t_draw_col_data *draw_col_data);

// Raycasting core
int				raycasting(t_cub_data *data);

#endif