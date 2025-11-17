/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   type.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 15:14:40 by mfidimal          #+#    #+#             */
/*   Updated: 2025/11/05 11:14:13 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TYPE_H
# define TYPE_H
# define M_PI 3.14159265358979323846
# define WINDOW_TITLE "CUB3D"
# define WINDOW_W 800
# define WINDOW_H 600
# define PROJ_SCALE 0.75
# define PLAYER_SPEED 0.005
# define PLAYER_ROTATION_SPEED 0.005

# include "../lib/minilibx-linux/mlx_int.h"
# include <stdbool.h>

typedef struct s_config
{
	char		*no;
	char		*so;
	char		*we;
	char		*ea;
	int			f[3];
	int			c[3];
	int			set_config_count;
}				t_config;

typedef struct s_texture
{
	void		*img;
	void		*addr;
	int			line_length;
	int			bits_per_pixel;
	int			endian;
	int			width;
	int			height;
}				t_texture;

typedef struct s_map_data
{
	char		**map;
	int			height;
	int			width;
	t_texture	*no_texture;
	t_texture	*so_texture;
	t_texture	*we_texture;
	t_texture	*ea_texture;
}				t_map_data;

typedef struct s_coord
{
	double		x;
	double		y;
}				t_coord;

typedef struct s_player
{
	t_coord		position;
	double		rotation;
}				t_player;

typedef struct s_key_states
{
	bool	w_pressed;
	bool	s_pressed;
	bool	a_pressed;
	bool	d_pressed;
	bool	rotate_left_pressed;
	bool	rotate_right_pressed;
}				t_key_states;

typedef struct s_cub_data
{
	t_config		*config;
	t_map_data		*map_data;
	t_player		*player;
	void			*mlx;
	void			*mlx_window;
	t_img			*mlx_img;
	t_key_states	keys;
}				t_cub_data;

typedef enum e_side_type
{
	SIDE_DEFAULT = 0,
	SIDE_NORTH = 100,
	SIDE_SOUTH = 101,
	SIDE_WEST = 200,
	SIDE_EAST = 201,
}				t_side_type;

/**
 * @brief
 * This typedef struct contains all raycasting configuration.
 * @note
 * - ray_separation_angle : angle difference between
 * 2 rays
 * 
 * - cur_ray_angle : current ray angle.
 * 
 * - ray_x and ray_y : entry point of the ray.
 * 
 * - ray_dir_x and ray_dir_y : direction vector of the ray.
 * 
 * - delta_dist_x and delta_dist_y : distance that the ray should
 * go through to reach an entire case of the map on X or Y axis.
 * 
 * - map_x and map_y : actual position of the ray.
 * 
 * - side_dist_x and side_dist_y : distance between ray position and
 * the next vertical/horizontal case.
 * 
 * - step_x and step_y : ray advancing direction inside the cases.
 */
typedef struct s_rc_data
{
	double		field_of_view;
	double		ray_separation_angle;
	double		cur_ray_angle;
	double		ray_x;
	double		ray_y;
	double		ray_dir_x;
	double		ray_dir_y;
	double		delta_dist_x;
	double		delta_dist_y;
	int			map_x;
	int			map_y;
	double		side_dist_x;
	double		side_dist_y;
	int			step_x;
	int			step_y;
	t_side_type	side_type;
}				t_rc_data;

typedef struct s_draw_col_data
{
	int			window_x;
	double		wall_h;
	double		wall_y0;
	double		wall_y1;
	int			texture_x;
	t_texture	*texture;
}				t_draw_col_data;

typedef enum e_mlx_event
{
	ON_DESTROY_NOTIFY = 17,
	ON_KEY_PRESS = 2,
	ON_KEY_RELEASE = 3
}				t_mlx_event;

typedef enum e_key_input
{
	ESC_INPUT = 65307,
	LEFT_ARROW_INPUT = 65361,
	RIGHT_ARROW_INPUT = 65363,
	W_INPUT = 119,
	S_INPUT = 115,
	A_INPUT = 97,
	D_INPUT = 100
}				t_key_input;

#endif
