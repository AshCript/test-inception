/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   str.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/31 17:46:16 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/01 10:00:44 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/fractol.h"

int ft_isblank(char c)
{
    if ((c >= 9 && c <= 13) || c == 32)
        return (1);
    return (0);
}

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
            sign *= -sign;
    while (*s && *s != '.')
        int_part = (int_part * 10) + (*s++ - 48);
    if ('.' == *s)
        s++;
    while (*s)
    {
        pow /= 10;
        fract_part += pow * (*s++ - 48);
    }
    return ((int_part + fract_part) * sign);
}

int ft_strcmp(char *s1, char *s2)
{
    if (ft_strlen(s1) == ft_strlen(s2))
    {
        while (*s1 && *s2)
        {
            if (*s1 - *s2)
                return (s1 - s2);
            s1++;
            s2++;
        }
        return (0);
    }
    return (-1);
}