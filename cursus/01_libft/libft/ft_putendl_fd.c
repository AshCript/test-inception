/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 14:40:00 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 12:58:31 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* This function prints a string to the console and adds a newline character  */
/* at the end, without modifying the content of the string.                   */
/*                                                                            */
/*  PARAMETERS:                                                               */
/*   - *s : It is a pointer pointing to the first character of the string.    */
/*          The ft_putstr_fd function is used to display its content in the   */
/*          console. The newline character is displayed with ft_putchar_fd    */
/*          afterwards.                                                       */
/*   - fd : It contains the file descriptor, which will be used as the last   */
/*          argument in the ft_putstr_fd and ft_putchar_fd functions.         */
/*                                                                            */
/*  VARIABLES: None.                                                          */
/*                                                                            */
/*  RETURN VALUE: None.                                                       */
/*                                                                            */
/* ************************************************************************** */
void	ft_putendl_fd(char *s, int fd)
{
	ft_putstr_fd(s, fd);
	ft_putchar_fd('\n', fd);
}
