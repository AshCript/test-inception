/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_xX.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/24 14:46:06 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/24 15:00:12 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdlib.h>

void	ft_print_x(va_list *lst, int *len, char c)
{
	char	*str;
	char	*b16;

	b16 = "0123456789abcdef";
	if (c == 'X')
		b16 = "0123456789ABCDEF";
	str = ft_ulitob((t_uli)va_arg(*lst, t_ui), b16);
	*len += ft_strlen(str);
	ft_putstr_fd(str, 1);
	free(str);
}
