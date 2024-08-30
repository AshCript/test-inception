/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 13:57:22 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 12:59:27 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* This function prints a string to the console. It uses a loop to iterate    */
/* over all the characters in the parameter s and prints each character to    */
/* the console using the ft_putchar_fd function.                              */
/*                                                                            */
/*  PARAMETERS:                                                               */
/*   - *s : Pointer to the first character of the string.                     */
/*   - fd : It contains the file descriptor, which will be used as the last   */
/*          argument of the ft_putchar_fd function.                           */
/*                                                                            */
/*  VARIABLES: None.                                                          */
/*                                                                            */
/*  RETURN VALUE: None.                                                       */
/*                                                                            */
/* ************************************************************************** */
void	ft_putstr_fd(char *s, int fd)
{
	while (*s)
		ft_putchar_fd(*s++, fd);
}
