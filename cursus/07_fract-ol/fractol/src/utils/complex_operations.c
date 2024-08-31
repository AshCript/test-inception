/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_operations.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/29 06:45:06 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/31 02:52:06 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/fractol.h"

t_complex	ft_complex_square(t_complex z)
{
	t_complex	out;

	out.real_part = ft_pow(z.real_part, 2) - ft_pow(z.img_part, 2);
	out.img_part = z.real_part * z.img_part * 2;
	return (out);
}

t_complex	ft_complex_sum(t_complex za, t_complex zb)
{
	t_complex	out;

	out.real_part = za.real_part + zb.real_part;
	out.img_part = za.img_part + zb.img_part;
	return (out);
}