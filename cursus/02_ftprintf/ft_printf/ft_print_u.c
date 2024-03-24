/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_u.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/24 14:36:19 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/24 15:01:08 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_print_u(va_list *lst, int *len)
{
	t_ui	nbr;

	nbr = va_arg(*lst, t_ui);
	*len += ft_lintlen(nbr);
	ft_putunbr_fd(nbr, 1);
}
