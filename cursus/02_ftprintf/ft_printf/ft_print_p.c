/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_p.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/24 14:14:31 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/24 14:59:11 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "ft_printf.h"

void	ft_print_p(va_list *lst, int *len)
{
	char	*str;
	char	*b16;

	b16 = "0123456789abcdef";
	str = ft_ulitob((t_uli)va_arg(*lst, void *), b16);
	if (!(ft_strlen(str) == 1 && *str == '0'))
	{
		ft_putstr_fd("0x", 1);
		ft_putstr_fd(str, 1);
		*len += ft_strlen(str) + 2;
	}
	else
	{
		ft_putstr_fd("(nil)", 1);
		*len += ft_strlen("(nil)");
	}
	free(str);
}
