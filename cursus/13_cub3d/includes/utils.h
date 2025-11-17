/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 10:54:25 by mfidimal          #+#    #+#             */
/*   Updated: 2025/11/02 15:46:46 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_H
# define UTILS_H

# include "../lib/libft/includes/libft.h"
# include "../lib/minilibx-linux/mlx.h"
# include "type.h"
# include <fcntl.h>
# include <math.h>

/**
 * @brief
 * Displays an error message on the standard error output and optionally
 * terminates the program. This ensures consistent error
 * handling behavior across the project.
 *
 * @param {char*} msg - The error message to display. If `NULL`, only the
 * word "Error" is printed.
 * @param {bool} exit_program - If `true`, the function exits the program
 * after displaying the error message.
 * @returns {void}
 * @note
 * - Prints a formatted error message to file descriptor `2`
 * (stderr).
 *
 * - If the `exit_program` flag is set to `true`, it terminates
 * execution using `exit(EXIT_FAILURE)`.
 */
void			put_error(char *msg, bool exit_program);

/**
 * @function get_fd
 * @description Opens a file in read-only mode and returns its file descriptor.
 *
 * This function serves as a safe wrapper around the `open()` system call.
 * If the file cannot be opened, it reports an error and may terminate the
 * program, depending on the implementation of `put_error()`.
 *
 * @param {const char*} file_name - Path to the file to open.
 * @returns {int} File descriptor if successful. The program exits on failure.
 *
 * @example
 * ```c
 * int fd = get_fd("maps/level1.cub");
 * parse_config(fd);
 * ```
 *
 * @note
 * - Opens files in read-only mode using the `O_RDONLY` flag.
 *
 * - Relies on `put_error()` to handle and report any errors.
 */
int				get_fd(const char *file_name);

/**
 * @function is_valid_file_type
 * @description Checks whether a file has the expected extension (e.g., `.cub`).
 *
 * This function validates that the given file path ends with the specified
 * extension. It is used to ensure that only `.cub` scene description files
 * are passed to the parser.
 *
 * @param {const char*} file - File name or path to validate.
 * @param {char*} file_extention - Expected extension (e.g., ".cub").
 * @returns {bool} `true` if the file has the correct extension, else `false`.
 *
 * @example
 * ```c
 * if (!is_valid_file_type(argv[1], ".cub"))
 *     put_error("Invalid file type. Expected .cub", true);
 * ```
 *
 * @note
 * - Case-sensitive comparison: ".CUB" and ".cub" are not equivalent.
 * - Does not check if the file exists; only validates its name.
 */
bool			is_valid_file_type(const char *file, char *file_extention);

/* ************************* */
/*							 */
/*      	MEMORY 			 */
/*							 */
/* ************************* */

void			free_config(t_config *config);
void			free_map(void *mlx, t_map_data *map);
void			free_texture(void *mlx, t_texture *texture);

/**
 * @brief
 * This function frees memory for the entire data struct pointer.
 * @param {t_cub_data *} data - Pointer to a struct that contains
 * everything about configuration, map, player and mlx.
 * @return {void}
 * @note
 * - It frees the data config.
 *
 * - It frees the map data.
 *
 * - It frees the player.
 *
 * - It destroys mlx : image, window and display.
 *
 * - It frees the mlx data for the data struct.
 *
 * - It frees data.
 */
void			free_data(t_cub_data *data);

/**
 * @function safe_malloc
 * @description Allocates memory safely with integrated
 * error management and optional program exit.
 *
 * This function acts as a safer wrapper
 * around the standard `malloc()` function.
 * It attempts to allocate a memory block of the
 * given size and performs automatic
 * cleanup and error reporting if the allocation fails.
 *
 * @param {size_t} size - Number of bytes to allocate.
 * @param {bool} exit_program - If `true`,
 * the program will terminate in case of allocation failure.
 * @param {t_cub_data*} data - Pointer to the main game data;
 * used for cleanup via `free_data()` if allocation fails.
 * @returns {void* | NULL} Pointer to the newly allocated memory block,
 * or `NULL` if allocation fails and `exit_program` is `false`.
 *
 * @see free_data
 * @see put_error
 */
void			*safe_malloc(size_t size, bool exit_program, t_cub_data *data);

// Player
bool			is_player(char c);
int				count_player(t_map_data *map_data);
t_coord			find_player_pos(t_map_data *map_data);

/**
 * @function get_player_rotation
 * @description Converts a map player symbol into
 * its corresponding facing direction in radians.
 *
 * The returned angle determines the player’s initial
 * view direction within the 2D plane:
 * - 'N' → π/2 (facing upward)
 * - 'S' → 3π/2 (facing downward)
 * - 'W' → π (facing left)
 * - 'E' → 0 (facing right)
 *
 * @param {char} c - The character symbol ('N', 'S', 'E', or 'W').
 * @returns {double} The angle in radians corresponding
 * to the player’s orientation,
 * or `-1` if the character is invalid.
 */
double			get_player_rotation(char c);

/**
 * @function is_valid_map_raw_line
 * @description Checks whether a given raw line from the `.cub` file is a
 *              valid map line.
 *
 * A valid map line may only contain the following characters:
 * - `'1'` for walls
 * - `'0'` for empty space
 * - Player orientation markers: `'N'`, `'S'`, `'E'`, `'W'`
 * - Spaces `' '`
 * - Optionally a trailing newline `'\n'`
 *
 * Any other character invalidates the line.
 *
 * @param {char*} raw_line - The line from the `.cub` file to verify.
 * @returns {bool} `true` if the line contains only allowed characters,
 *                 otherwise `false`.
 *
 * @example
 * ```c
 * if (is_valid_map_raw_line("1110N01\n"))
 *     printf("This is a valid map line.\n");
 * ```
 *
 * @note
 * - Used before storing lines into the map matrix.
 * - Ignores a single trailing newline as valid.
 */
bool			is_valid_map_raw_line(char *raw_line);

/**
 * @function find_start_map_line_index
 * @description Locates the first line of the map section within the raw
 *              configuration data.
 *
 * Iterates through all lines until it encounters one that qualifies as a map
 * line according to `is_map_line()`. The index of that line marks the start
 * of the map section.
 *
 * @param {char**} raw_data - Array of raw lines from the `.cub` file.
 * @returns {int} Index of the first map line, or `-1` if none is found.
 *
 * @example
 * ```c
 * int start = find_start_map_line_index(raw_data);
 * if (start >= 0)
 *     printf("Map starts at line %d\n", start);
 * ```
 *
 * @note
 * - Returns `-1` if the file is empty or malformed.
 * - This function is used before slicing the map portion from the raw file.
 */
int				find_start_map_line_index(char **raw_data);

/**
 * @function find_end_map_line_index
 * @description Determines the last valid map line index in the `.cub` file.
 *
 * Starting from the bottom of the file, this function scans upward to find
 * the last valid map line. It skips blank or newline-only lines (`"\n"`)
 * and returns `-1` if any invalid line is found before reaching valid map
 * data.
 *
 * @param {char**} raw_data - The array of raw lines from the `.cub` file.
 * @returns {int} Index of the last valid map line, or `-1` if structure
 *                is invalid.
 *
 * @example
 * ```c
 * int end = find_end_map_line_index(raw_data);
 * if (end < 0)
 *     put_error("Invalid map format detected", true);
 * ```
 *
 * @note
 * - Trailing empty lines are ignored safely.
 * - Stops and returns `-1` if a non-map line is found in the middle of
 *   map content.
 * - Used along with `find_start_map_line_index()` to delimit the full map.
 */
int				find_end_map_line_index(char **raw_data);

/**
 * @function ft_strdup_no_newline
 * @description Duplicates a string into a newly allocated buffer,
 * stopping at the first newline character.
 *
 * This function behaves similarly to the standard `strdup()`
 * but ignores any characters following a `'\n'` (newline).
 * It is typically used when reading configuration lines
 * from a `.cub` file,
 * where newline characters must not be part of the parsed data.
 *
 * @param {char*} str - Input string to duplicate.
 * May contain newline characters.
 * @returns {char* | NULL} A pointer to a newly
 *  allocated string without the trailing newline.
 * Returns `NULL` if memory allocation fails.
 *
 * @example
 * ```c
 * char *line = "NO textures/north.xpm\n";
 * char *clean_line = ft_strdup_no_newline(line);
 * // clean_line == "NO textures/north.xpm"
 * ```
 */
char			*ft_strdup_no_newline(char *str);

/**
 * @function get_side_type
 * @description Determines which side (NORTH, SOUTH, EAST,
 * or WEST) of a wall the ray has intersected.
 *
 * The logic compares the distance to
 * the next x and y sides (`side_dist_x` and `side_dist_y`)
 * to decide whether the ray hit a vertical or horizontal wall first.
 * It then checks the ray direction to assign
 *  the corresponding wall orientation.
 *
 * @param {t_rc_data*} rc - Pointer to the raycasting data structure
 * containing current ray direction,
 * side distances, and other intersection details.
 * @returns {t_side_type} The wall side type hit by the ray.
 */
t_side_type		get_side_type(t_rc_data *rc);

/**
 * @function get_texture_by_type
 * @description Retrieves the texture pointer corresponding
 *  to a given wall side type.
 *
 * Based on the side type returned by `get_side_type()`, this function returns
 * the appropriate texture (north, south, east, or west) stored in the map data.
 * If the type is invalid or uninitialized, it returns `NULL`.
 *
 * @param {t_cub_data*} data - Pointer to the main game data structure,
 * which includes map and texture data.
 * @param {t_side_type} side_type - Wall side type (NORTH, SOUTH, EAST,
 * or WEST).
 * @returns {t_texture* | NULL}
 * Pointer to the texture structure matching the given side,
	or `NULL` if not found.
 */
t_texture		*get_texture_by_type(t_cub_data *data, t_side_type side_type);

/**
 * @function convert_rgb_to_int
 * @description Converts an RGB color array into a single 32-bit integer
 *              color value.
 *
 * The function packs red, green, and blue channel values into a single
 * integer formatted as `0x00RRGGBB`. This is the standard color format
 * used by MiniLibX for image rendering.
 *
 * @param {int[3]} rgb - Array containing RGB values in range [0–255].
 * @returns {int} The combined 32-bit integer color representation.
 *
 * @example
 * ```c
 * int rgb[3] = {255, 128, 64};
 * int color = convert_rgb_to_int(rgb);
 * // color == 0x00FF8040
 * ```
 *
 * @note
 * - The alpha channel is set to `0` by default (fully opaque).
 * - Used for floor and ceiling color computation during rendering.
 */
int				convert_rgb_to_int(int rgb[3]);

/**
 * @function ft_mlx_put_pixel
 * @description Draws a single pixel on an MLX image buffer at the specified
 *              coordinates.
 *
 * This function directly modifies the memory of the MiniLibX image buffer.
 * It computes the pixel’s address in memory based on its coordinates, bits
 * per pixel, and line size, then assigns the given color value.
 *
 * @param {t_img*} mlx_img - Pointer to an initialized MiniLibX image buffer.
 * @param {int} x - Horizontal coordinate of the pixel.
 * @param {int} y - Vertical coordinate of the pixel.
 * @param {int} color - Color value in 0x00RRGGBB format.
 * @returns {void}
 *
 * @example
 * ```c
 * ft_mlx_put_pixel(&game->frame, 100, 150, 0x00FF0000);
 * ```
 *
 * @note
 * - Used heavily in rendering loops for drawing vertical wall stripes.
 */
void			ft_mlx_put_pixel(t_img *mlx_img, int x, int y, int color);

/**
 * @function ft_mlx_get_texture_pixel
 * @description Retrieves the color of a specific pixel from a loaded texture.
 *
 * This function computes the pixel’s memory address in a texture and returns
 * its color value. It safely checks texture boundaries before accessing
 * memory, preventing invalid reads.
 *
 * @param {t_texture*} texture - Pointer to a loaded texture structure.
 * @param {int} x - Horizontal coordinate inside the texture.
 * @param {int} y - Vertical coordinate inside the texture.
 * @returns {unsigned int} The color value of the texture pixel. Returns 0
 *                         if coordinates are out of bounds.
 *
 * @example
 * ```c
 * unsigned int color = ft_mlx_get_texture_pixel(texture, tex_x, tex_y);
 * ft_mlx_put_pixel(&game->frame, screen_x, screen_y, color);
 * ```
 *
 * @note
 * - Coordinates outside the texture bounds return black (0).
 * - Frequently used when mapping wall textures to screen pixels.
 */
unsigned int	ft_mlx_get_texture_pixel(t_texture *texture, int x, int y);

/**
 * @function wrap_radian
 * @description Normalizes an angle (in radians) to the range [0, 2π[.
 *
 * This function ensures that any input angle—whether positive, negative,
 * or exceeding 2π—is converted into a standard valid range between 0
 * (inclusive) and 2π (exclusive). This normalization is essential to prevent
 * overflow or discontinuities when performing
 * repeated trigonometric calculations
 * (e.g., `sin` and `cos`) during raycasting and camera rotation.
 *
 * @param {double} angle - The angle in radians to normalize.
 * @returns {double} A normalized angle between 0 and 2π radians.
 */
double			wrap_radian(double angle);

/**
 * @function is_rotation_key_input
 * @description Determines whether the given key code corresponds to a camera
 *              rotation input.
 *
 * Rotation keys allow the player to look left or right without moving their
 * position in space. These keys are usually mapped to the left and right
 * arrow keys.
 *
 * @param {int} key_code - Key code received from the keyboard event.
 * @returns {bool} `true` if the key is a rotation input, else `false`.
 * @note
 * - Commonly bound to `LEFT_ARROW_INPUT` and `RIGHT_ARROW_INPUT`.
 * - Used in the main key handler to separate camera control from movement.
 */
bool			is_rotation_key_input(int key_code);

/**
 * @function is_move_key_input
 * @description Determines whether the given key code corresponds to a player
 *              movement command.
 *
 * Movement keys allow the player to move forward, backward, or strafe
 * (move sideways). This check helps the main input loop decide whether to
 * update the player’s position.
 *
 * @param {int} key_code - Key code from keyboard input.
 * @returns {bool} `true` if the key is a movement key, else `false`.
 * @note
 * - Typically mapped as:
 *   - `W_INPUT` → move forward
 *   - `S_INPUT` → move backward
 *   - `A_INPUT` → move left (strafe)
 *   - `D_INPUT` → move right (strafe)
 */
bool			is_move_key_input(int key_code);

/**
 * @function is_valid_new_pos
 * @description Verifies that a new position on the map is valid and not
 *              colliding with walls or outside the map boundaries.
 *
 * The function checks if the player's new intended coordinates fall within
 * the map limits and ensures that the destination cell is not a wall ('1').
 *
 * @param {t_map_data*} map_data - Structure containing the map grid and its
 *                                 dimensions.
 * @param {t_coord} new_pos - The proposed new player position in world space.
 * @returns {bool} `true` if the position is valid and walkable, else `false`.
 * @note
 * - Prevents the player from walking through walls or outside the map.
 * - Called during movement processing before position updates.
 */
bool			is_valid_new_pos(t_map_data *map_data, t_coord new_pos);

#endif