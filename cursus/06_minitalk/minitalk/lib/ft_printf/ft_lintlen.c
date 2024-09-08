/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lintlen.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/24 12:14:21 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/08 17:15:49 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************** */
/*                                                                            */
/* This function allows us to determine the length of a long int number       */
/*                                                                            */
/*  PARAMETER :                                                               */
/*   - n : The long int number we want to know the length.                    */
/*                                                                            */
/*  VARIABLE :                                                                */
/*   - out : It will contain the final length of the given number.            */
/*                                                                            */
/*  RETURN VALUE : int                                                        */
/*   - It returns the length of a long int number, i.e. it will return the    */
/*     "out" variable.                                                        */
/*                                                                            */
/* ************************************************************************** */
int	ft_lintlen(long int n)
{
	int	out;

	out = 0;
	if (n == 0)
		return (1);
	if (n < 0)
		out++;
	while (n && ++out >= 0)
		n /= 10;
	return (out);
}
