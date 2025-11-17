/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 16:58:54 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/21 11:33:32 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

int	convert_rgb_to_int(int rgb[3])
{
	return (0 << 24 | rgb[0] << 16 | rgb[1] << 8 | rgb[2]);
}

void	ft_mlx_put_pixel(t_img *mlx_img, int x, int y, int color)
{
	char	*dst;

	dst = mlx_img->data + (y * mlx_img->size_line + x * (mlx_img->bpp / 8));
	*(unsigned int *)dst = color;
}

unsigned int	ft_mlx_get_texture_pixel(t_texture *texture, int x, int y)
{
	char	*dst;

	if (x < 0 || x >= texture->width || y < 0 || y >= texture->height)
		return (0);
	dst = texture->addr + (y * texture->line_length + x
			* (texture->bits_per_pixel / 8));
	return (*(unsigned int *)dst);
}
