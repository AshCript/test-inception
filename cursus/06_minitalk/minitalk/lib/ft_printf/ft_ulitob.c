/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ulitob.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/20 12:27:48 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/08 17:16:07 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "ft_printf.h"

/* ************************************************************************** */
/*                                                                            */
/* This function allows us to convert a number as a string into another       */
/* number base b. The base is determined by the length of the model. Each     */
/* char inside model string is considered as the output correspending to the  */
/* index of the value ASCII of *a in model.                                   */
/*  e.g. : a = ;90? and model = 0123456789abcdef => output = b90f             */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   -     *a : The string that we use to retrieve the ASCII value, to        */
/*              convert into the model base.                                  */
/*   - *model : The string that we use to convert the base value of the ASCII */
/*              codes of a                                                    */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   -         i : Length counter of the "a" parameter.                       */
/*   -         j : Length counter of the "model" parameter.                   */
/*   -     len_a : Length of the "a" string parameter.                        */
/*   - len_model : Length of the "model" string parameter.                    */
/*                                                                            */
/*  RETURN VALUE : char *                                                     */
/*   - It returns the newly converted ascii string to the base "model"        */
/*                                                                            */
/* ************************************************************************** */
static char	*converter(char *a, char *model)
{
	int	i;
	int	j;
	int	len_a;
	int	len_model;

	len_a = ft_strlen(a);
	len_model = ft_strlen(model);
	i = -1;
	while (++i < len_a)
	{
		j = -1;
		while (++j < len_model)
		{
			if (a[i] - '0' == j)
			{
				a[i] = model[j];
				break ;
			}
		}
	}
	return (a);
}

/* ************************************************************************** */
/*                                                                            */
/* This function reverse the order of values inside a string.                 */
/*   e.g. : abcdef => fedcba                                                  */
/*                                                                            */
/*  PARAMETER :                                                               */
/*   - *t : Pointer to the first char of the string we want to reverse order. */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - len : The length of the string value pointed by *t.                    */
/*   -   i : Counter of the elements in t. It stops when it reaches len / 2   */
/*           to allow swap of values from index starting at 0 to index at     */
/*           len / 2 - 1.                                                     */
/*   - tmp : It's a temporary variable to store the temporary char we want to */
/*           swap. Without this variable, swap is not possible.               */
/*                                                                            */
/*  RETURN VALUE : char *                                                     */
/*   - The newly swapped (reversed) string.                                   */
/*                                                                            */
/* ************************************************************************** */
static char	*ft_swap(char *t)
{
	int		len;
	int		i;
	char	tmp;

	len = ft_strlen(t);
	i = -1;
	while (++i < len / 2)
	{
		tmp = t[i];
		t[i] = t[len - 1 - i];
		t[len - 1 - i] = tmp;
	}
	return (t);
}

/* ************************************************************************** */
/*                                                                            */
/* This function converts a number of base 10 into a number (as a string) of  */
/* base "base".                                                               */
/*  e.g. : 123456 => "1e240"                                                  */
/* It uses the function ft_swap to swap the value in the correct order first  */
/* and then uses the function ft_converter to convert the previously swapped  */
/* string into base "base".                                                   */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   -   nbr : The number of type unsigned long int that we want to convert   */
/*             to a specific base.                                            */
/*   - *base : Pointer to the first character of the base possible values.    */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   -     mod : It retrieves the "nbr" modulo base. We can determine the     */
/*               base by determining the length of "base" using ft_strlen     */
/*               function.                                                    */
/*   - *output : It will contain the result of the base conversion of nbr to  */
/*               the specific base we provided at the call of the function.   */
/*   -       i : Counter that we use as an index to the output pointer.       */
/*                                                                            */
/*  RETURN VALUE : char *                                                     */
/*   - This function returns the value of the converted number into base      */
/*     "base" (i.e., output variable).                                        */
/*                                                                            */
/* ************************************************************************** */
char	*ft_ulitob(t_uli nbr, char *base)
{
	t_uli	mod;
	char	*output;
	int		i;

	mod = 0;
	i = 0;
	output = malloc(sizeof(char) * ft_unsigned_lintlen(nbr) + 1);
	if (output == NULL)
		return (NULL);
	if (nbr < 10)
		output[i++] = nbr + '0';
	else
	{
		while (nbr)
		{
			mod = nbr % ft_strlen(base);
			nbr = nbr / ft_strlen(base);
			output[i++] = mod + '0';
		}
	}
	output[i] = '\0';
	return (converter(ft_swap(output), base));
}
