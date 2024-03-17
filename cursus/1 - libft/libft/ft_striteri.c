/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 13:44:50 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/17 18:32:41 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************** */
/*                                                                            */
/* This function iterates over a string of characters and applies a function  */
/* to each element pointed to by *s. Incrementing s++ allows pointing *s to   */
/* the next character.                                                        */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *s : Pointer to the first character of the string to iterate over.     */
/*   - *f : Function to be applied to each element of s.                      */
/*                                                                            */
/*  VARIABLE :                                                                */
/*   - i : Counter that serves as an index and is used in the callback        */
/*         function *f.                                                       */
/*                                                                            */
/*  RETURN VALUE : None.                                                      */
/*                                                                            */
/* ************************************************************************** */
void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	i = 0;
	while (*s)
	{
		f(i, s++);
		i++;
	}
}
