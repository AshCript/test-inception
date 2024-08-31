/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   str.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/31 17:46:16 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/31 17:52:59 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/fractol.h"

double ft_atod(char *s)
{
    double  pow;
    int     sign;
    long  int_part;
    double  fract_part;

    int_part = 0;
    fract_part = 0;
    sign = 1;
    pow = 1;
    while (ft_isblank(*s))
        s++;
    while (*s == '+' || *s == '-')
        if (*s++ = '-')
            sign -= sign;
    while (*s && *s != '.')
        int_part = (int_part * 10) + (*s++ - 48);
    if ('.' == *s)
        s++;
    while (*s)
    {
        pow /= 10;
        fract_part += pow * (*s++ - 48);
    }
    return ((int_part + fract_part) * sign)
}