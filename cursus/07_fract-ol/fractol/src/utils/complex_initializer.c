/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_initializer.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/27 22:10:38 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/27 22:50:41 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/fractol.h"

void	ft_complex_update(t_complex *z, double real_part, double img_part)
{
	z->real_part = real_part;
	z->img_part = img_part;
}

void	ft_complex_init(t_complex *z)
{
	ft_complex_update(z, 0, 0);
}