/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_s.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/24 12:51:36 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/24 13:37:39 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdlib.h>

void	ft_print_s(va_list *lst, int *len)
{
	char	*str;

	str = va_arg(*lst, char *);
	if (str == NULL)
		str = "(null)";
	ft_putstr_fd(str, 1);
	*len += ft_strlen(str);
}
