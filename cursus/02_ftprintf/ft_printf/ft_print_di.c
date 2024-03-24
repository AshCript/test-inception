/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_di.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/24 14:24:43 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/24 14:58:47 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_print_di(va_list *lst, int *len)
{
	int	nbr;

	nbr = va_arg(*lst, int);
	*len += ft_lintlen(nbr);
	ft_putnbr_fd(nbr, 1);
}
