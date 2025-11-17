/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 11:07:13 by mfidimal          #+#    #+#             */
/*   Updated: 2025/11/03 15:31:56 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSING_H
# define PARSING_H

# include "../lib/get_next_line/get_next_line.h"
# include "../lib/libft/includes/libft.h"
# include "turtle_papert.h"
# include "type.h"
# include "utils.h"

/* ************************* */
/*							 */
/*         	  DATA 			 */
/*							 */
/* ************************* */

/**
 * @brief
 * This function initializes the main data struct
 * @param {void} - None
 * @return {t_cub_data *} - A pointer to the initialized data struct.
 * @note
 * - Allocates memory for the t_cub_data struct.
 * 
 * - Initializes all pointer members to NULL.
 * 
 * - Returns the pointer to the newly created struct.
 * 
 * - On allocation failure, it handles the error appropriately.
 * 
 * - This function is essential for setting up the initial state
 * of the program's data before further processing. Those data struct
 * attributes are :
 * 
 * 		- - config : basic configuration of the game.
 * 
 * 		- - map_data : the map matrix and its properties.
 * 
 * 		- - player : the player position and rotation.
 * 
 * 		- - mlx and mlx_window : for the graphical part with the mlx library.
 * 
 * 		- - mlx_img : the image where we will draw everything before
 * 		putting it on the window.
 */
t_cub_data	*init_data(void);

/**
 * @brief
 * This function extracts the configuration data from the raw data.
 * @param {char **} raw_data - A pointer to an array of strings
 * containing the raw data from the .cub file.
 * @return {t_config *} - A pointer to the extracted configuration struct.
 * @note
 * - Parses the raw data to extract configuration parameters
 * such as texture paths and RGB values.
 * 
 * - Allocates and populates a t_config struct with the extracted and
 * parsed data.
 * 
 * - Returns the pointer to the populated t_config struct.
 * 
 * - On failure (e.g., invalid data format or memory allocation issues),
 * it handles the error appropriately and returns NULL.
 * 
 */
t_config	*get_config(char **raw_data);

/**
 * @brief
 * This function extracts the map data from the raw data.
 * @param {char **} raw_data - A pointer to an array of strings
 * containing the raw data from the .cub file.
 * @return {t_map_data *} - A pointer to the extracted map data struct.
 * @note
 * - Parses the raw data to extract the map layout and properties.
 * 
 * - Allocates and populates a t_map_data struct with the extracted map matrix,
 * height, width, and texture information.
 * 
 * - Returns the pointer to the populated t_map_data struct.
 * 
 * - On failure (e.g., invalid map format or memory allocation issues),
 * it handles the error appropriately and returns NULL.
 */
t_map_data	*get_map(char **raw_data);

/**
 * @brief
 * This function transform the cub file content into a data struct.
 * @param {const char *} file_name - an array of char that contains
 * the file's name.
 * @return {t_cub_data *} a pointer to the struct data.
 * @note
 * - Transform the file to a pointer of pointer of char.
 *
 * - Check the validity of that pointer of pointer.
 *
 * - Insert basic configuration : file 3D textures, floor rgb color,
 * ceil rgb color.
 *
 * - Insert map data : 3D textures, width and height.
 *
 * - Insert player data : position and rotation angle of the player.
 */
t_cub_data	*get_cub_data(const char *file_name);

/**
 * @brief
 * This function extracts the player data from the cub data.
 * @param {t_cub_data *} data - A pointer to the main cub data struct.
 * @return {t_player *} - A pointer to the extracted player struct.
 * @note
 * - Analyzes the map data within the cub data to locate
 * the player's starting position and orientation.
 * 
 * - Allocates and populates a t_player struct with the player's
 * position (x, y coordinates) and rotation angle.
 * 
 * - Returns the pointer to the populated t_player struct.
 * 
 * - On failure (e.g., player position not found or memory allocation issues),
 * it handles the error appropriately and returns NULL.
 */
t_player	*get_player(t_cub_data *data);

/* ************************* */
/*							 */
/*         VALIDATOR 		 */
/*							 */
/* ************************* */

/**
 * @brief
 * This function validates the command-line
 * arguments passed to the program.
 * @param {int} argc - The number of arguments
 * @param {const char *[]} argv  - The array of arguments
 * @return {void}
 * @note
 * - Ensures that exactly one argument is provided.
 *
 * - Checks if the argument has the correct file type (".cub")
 *
 * - Triggers an error using put_error if any of these conditions
 * are not met.
 */
void		args_input_validator(int argc, const char *argv[]);

/**
 * @brief
 * This function validates the configuration section of the data struct.
 * If something is wrong, it frees the data and put an error message.
 * @param {t_cub_data *} data - Pointer to a struct that contains
 * everything about configuration, map, player and mlx.
 * @return {void}
 * @note
 * - It checks if all six configuration parameters are set.
 *
 * - It validates RGB values for ceiling and floor colors
 * by ensuring they are within the 0-255 range through is_valid_rgb
 * helper function.
 *
 * - It verifies that texture file paths are valid and accessible by
 * using is_valid_path helper function.
 *
 * - On any validation failure, it frees the data and
 * outputs an appropriate error message.
 */
void		config_validator(t_cub_data *data);

/**
 * @brief
 * This function is the main map data validator inside the data struct.
 * @param {t_cub_data *} data - Pointer to a struct that contains
 * everything about configuration, map, player and mlx.
 * @return {void}
 * @note
 * - It checks if all map lines contain only valid characters by using
 * is_all_map_line helper function.
 *
 * - It ensures that the map borders (left, right, front and back)
 * are properly closed by walls through map_border_validator helper function.
 *
 * - On any validation failure, it frees the data and
 * outputs an appropriate error message.
 */
void		map_data_validator(t_cub_data *data);

/**
 * @brief
 * This function validates the map borders inside the map data struct.
 * @param {t_map_data *} map_data - Pointer to a struct that contains
 * the map matrix, its height and width, and textures.
 * @return {char *} - An error message if a border rule fails,
 * otherwise NULL if all borders are valid.
 * @note
 * - Validates first and last rows to ensure they only contain '1' only.
 *
 * - Validates intermediate rows to ensure they start and end with a wall ('1').
 *
 * - On any border validation failure, it returns a descriptive error message.
 */
char		*map_border_validator(t_map_data *map_data);

/**
 * @brief
 * This function validates the player data inside the data struct.
 * @param {t_cub_data *} data - Pointer to a struct that contains
 * everything about configuration, map, player and mlx.
 * @return {void}
 * @note
 * - It checks if the player struct exists.
 * 
 * - It verifies that the player's position is within the map boundaries
 * by checking if x and y coordinates are not -1.
 * 
 * - It counts the number of players in the map to ensure there is exactly one
 * player using count_player helper function.
 * 
 * - On any validation failure, it frees the data and
 * outputs an appropriate error message.
 */
void		player_validator(t_cub_data *data);

/**
 * @brief
 * This function is the entry point for the validation process
 * of the data struct.
 * @param {t_cub_data} *data - Pointer to a struct that contains
 * everything about configuration, map, player and mlx.
 * @return {void}
 * @note
 * - It checks if the configuration is correct by calling
 * config_validator and passing data struct as an argument.
 *
 * - It ensures that map data are correct by passing data
 * struct as an argument.
 *
 * - It checks if player is valid by checking if it
 * exists and has a valid position.
 */
void		data_validator(t_cub_data *data);

/* ************************* */
/*							 */
/*         	 PARSER 		 */
/*							 */
/* ************************* */

/**
 * @brief
 * This function converts the matrix data inside the `.cub` file to an array
 * of `char *` inside the program, so that we can easily manipulate.
 *
 * @param {const char *} file_name - the file with extension `.cub` that
 * contains the configuration and the matrix map.
 * @return {char **} - A new NULL-terminated string matrix containing
 * all elements, or NULL on allocation failure.
 * @note
 * - Retrieves filename fd and use it for get_next_line.
 *
 * - Returns NULL if get_next_line error.
 *
 * - Pushes each line of the matrix in the file into an array of `char *`
 * until there is no line anymore.
 */
char		**cub_file_to_chr_arr(const char *file_name);

void		extract_rgb(char *source_str, int *rgb_to_edit);

char		*extract_path_conf(char *raw_line_part, char *old_path);

char		**extract_map(char **raw_data);

int			find_map_width(t_map_data *map_data);

#endif