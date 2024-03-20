/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 13:52:46 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/17 17:55:31 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

/* ************************************************************************** */
/*                                                                            */
/* This function prints a character to the console.                           */
/*                                                                            */
/*  PARAMETERS:                                                               */
/*   -  c : It contains the character to be displayed.                        */
/*   - fd : It contains the file descriptor, which will be used as the first  */
/*          argument to the write function.                                   */
/*                                                                            */
/*  VARIABLES: None.                                                          */
/*                                                                            */
/*  RETURN VALUE: None.                                                       */
/*                                                                            */
/* ************************************************************************** */
void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}
