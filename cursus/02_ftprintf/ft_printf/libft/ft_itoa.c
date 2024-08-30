/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 11:27:06 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 12:50:35 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

/* ************************************************************************** */
/*                                                                            */
/* This function determines the number of digits in the value passed as a     */
/* parameter. For example, for x = 12345, the function should return 5. The   */
/* algorithm involves using division by 10 of x until x becomes 0. This way,  */
/* we can determine how many digits there are in x. If x = 0, then we         */
/* directly return 1.                                                         */
/*                                                                            */
/*  PARAMETER :                                                               */
/*   - x : It's the number whose length we want to determine.                 */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - c : Counter for the number of digits in x.                             */
/*                                                                            */
/*  RETURN VALUE : int                                                        */
/*   - This is the length (number of digits) of x.                            */
/*                                                                            */
/* ************************************************************************** */
static int	ft_intlen(int x)
{
	int	c;

	c = 0;
	if (x == 0)
		return (1);
	while (x != 0)
	{
		x /= 10;
		c++;
	}
	return (c);
}

/* ************************************************************************* */
/*                                                                           */
/* This function transforms an integer into a string of characters and       */
/* places each returned value at a char pointer variable level. The          */
/* algorithm involves retrieving the value of the number, then applying the  */
/* transformation by dividing this value by 10, and then retrieving the      */
/* modulo 10 value of this value in order to insert it at the char pointer   */
/* variable level. This function is RECURSIVE until the division by 10 of n  */
/* is equal to 0. I added a condition n < 0 to make the value of n positive  */
/* in the next recursion. This will handle the values INT_MIN and INT_MAX.   */
/*                                                                           */
/*  PARAMETERS :                                                             */
/*   - *s     : It's the pointer where we will place the number as a string  */
/*              of characters.                                               */
/*   -  n     : It's the number to transform into a string of characters.    */
/*   -  index : It's the index of *s where we should place the previously    */
/*              calculated modulo.                                           */
/*                                                                           */
/*  VARIABLES :                                                              */
/*   - div : It's the value of the division by 10 of n.                      */
/*   - mod : It's the value of the modulo 10 of n.                           */
/*                                                                           */
/*  RETURN VALUE : None.                                               */
/*                                                                           */
/* ************************************************************************* */
static void	ft_compute_itoa(char *s, int n, int index)
{
	int		div;
	int		mod;

	div = n / 10;
	mod = n % 10;
	if (n < 0)
	{
		s[0] = '-';
		div *= -1;
		mod *= -1;
	}
	if (div == 0)
		s[index] = mod + '0';
	else
	{
		ft_compute_itoa(s, div, index - 1);
		s[index] = mod + '0';
	}
}

/* ************************************************************************* */
/*                                                                           */
/* This function transforms the value of a number into a string of           */
/* characters. Indeed, this function calls the ft_compute_itoa function to   */
/* execute the transformation, but the algorithm first applies the ft_intlen */
/* function to calculate the exact size of the string in order to allocate   */
/* memory to the variable where the characters will be placed. Then, we      */
/* check if the number passed as a parameter is negative. After that, we     */
/* allocate memory to the variable of type char * and transform the number   */
/* into a string with the ft_compute_itoa function. We add '\0' at the end   */
/* of the character string.                                                  */
/*                                                                           */
/*  PARAMETER :                                                              */
/*   - n : It's the number to transform into a string of characters.         */
/*                                                                           */
/*  VARIABLES :                                                              */
/*   - *out         : It's the variable that will contain the result of the  */
/*                    transformation.                                        */
/*   -  i           : It represents the number of digits representing n.     */
/*   -  is_negative : It's the flag that will indicate whether n is positive */
/*                    or negative. 0 is considered positive.                 */
/*                                                                           */
/*  RETURN VALUE : char *                                                    */
/*   - This is the result of the transformation, i.e., the value returned    */
/*     here is *out.                                                         */
/*                                                                           */
/* ************************************************************************* */
char	*ft_itoa(int n)
{
	char	*out;
	int		i;
	int		is_negative;

	is_negative = 0;
	i = ft_intlen(n);
	if (n < 0)
		is_negative = 1;
	out = (char *)malloc(sizeof(char) * (i + is_negative + 1));
	if (out == NULL)
		return (out);
	ft_compute_itoa(out, n, i + is_negative - 1);
	out[i + is_negative] = '\0';
	return (out);
}
