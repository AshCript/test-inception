/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/20 10:37:50 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/24 17:11:22 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

/* ************************************************************************** */
/*                                                                            */
/* This function calls the corresponding function according to the value of   */
/* the character after the '%' character. Those functions allows printing and */
/* computing the length of the showed string on screen, exactly like printf   */
/* original function. Check the corresponding function for more details.      */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *s : Pointer to the first parameter of ft_printf function. It serves   */
/*          as the output of our ft_printf, which means, each char after %    */
/*          will be converted into a specific format. So the length of this   */
/*          variable doesn't matter. It's the length of the outputed result   */
/*          that matters.                                                     */
/*   - *lst : It contains the variadic list of parameters after the first     */
/*            parameter of the ft_printf function. Each variadic parameter    */
/*            must correspond to a specific format specified inside str       */
/*            variable, or it will produce an error.                          */
/*   - *len : It is a pointer to the value of the current exact length of the */
/*            printed value. It increments according to the specified format  */
/*            See the corresponding function of the given format for more     */
/*            details.                                                        */
/*                                                                            */
/*  VARIABLES : None.                                                         */
/*                                                                            */
/*  RETURN VALUE : char *                                                     */
/*   - The next address of the s pointer.                                     */
/*                                                                            */
/* ************************************************************************** */
static char	*ft_printer(char *s, va_list *lst, int *len)
{
	if (*(s + 1) == 'c')
		ft_print_c(lst, len);
	else if (*(s + 1) == 's')
		ft_print_s(lst, len);
	else if (*(s + 1) == 'p')
		ft_print_p(lst, len);
	else if (*(s + 1) == 'd' || *(s + 1) == 'i')
		ft_print_di(lst, len);
	else if (*(s + 1) == 'u')
		ft_print_u(lst, len);
	else if (*(s + 1) == 'x' || *(s + 1) == 'X')
		ft_print_x(lst, len, *(s + 1));
	else if (*(s + 1) == '%')
	{
		(*len)++;
		ft_putchar_fd('%', 1);
	}
	return (++s);
}

/* ************************************************************************** */
/*                                                                            */
/* This function iterates over each character inside the first parameter of   */
/* ft_printf function. It stops when it reaches the end of line (i.e. '\0').  */
/* For each iteration, it checks if it finds the '%' character. If so, it     */
/* enters inside the ft_printer function and if the character after it        */
/* corresponds to one of the "cspdixX%" character formats, then some specific */
/* treatment is done. See the corresponding function of the given format for  */
/* more details.                                                              */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *s : Pointer to the first parameter of ft_printf function. It serves   */
/*          as the output of our ft_printf, which means, each char after %    */
/*          will be converted into a specific format. So the length of this   */
/*          variable doesn't matter. It's the length of the outputed result   */
/*          that matters.                                                     */
/*   - *lst : It contains the variadic list of parameters after the first     */
/*            parameter of the ft_printf function. Each variadic parameter    */
/*            must correspond to a specific format specified inside str       */
/*            variable, or it will produce an error.                          */
/*   - *len : It is a pointer to the value of the current exact length of the */
/*            printed value. It increments according to the specified format  */
/*            See the corresponding function of the given format for more     */
/*            details.                                                        */
/*                                                                            */
/*  VARIABLES : None.                                                         */
/*                                                                            */
/*  RERURN VALUE : None.                                                      */
/*                                                                            */
/* ************************************************************************** */
static void	ft_print_loop(char *s, va_list *lst, int *len)
{
	while (*s)
	{
		if (*s == '%')
			s = ft_printer(s, lst, len);
		else if (*s != '%' && (*len)++ >= 0)
			ft_putchar_fd(*s, 1);
		s++;
	}
}

/* ************************************************************************** */
/*                                                                            */
/* This function is the main printf'like function, but created step by step   */
/* by me. It just calls the ft_print_loop function to do the entier work of   */
/* printing the values on screen. Of course, ft_print_loop calls ft_printer   */
/* to concretize that task.                                                   */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *str : Pointer to the first char value we want to print with given     */
/*            format.                                                         */
/*   - ...  : Variadic parameters, which can be nothing, or an unlimited      */
/*            parameter values. It is used by the variadic function to get    */
/*            each value of the parameter, step by step with va_arg function. */
/*                                                                            */
/*  VARIABLES :                                                               */
/*                                                                            */
/*   -  pstr : It's initialized with the first parameter of ft_printf. I.e.,  */
/*            when we call va_arg later, it will not return *str anymore, but */
/*            the next parameter after *str.                                  */
/*   -   len : It retrieve step by step the length of the final outputed      */
/*             string.                                                        */
/*   - *plen : Pointer to the len variable, which is useful to set            */
/*             dynamically the real current length of the outputed string.    */
/*                                                                            */
/*  RETURN VALUE : int                                                        */
/*   - It returns the length of the outputed string, i.e., len variable.      */
/*                                                                            */
/* ************************************************************************** */
int	ft_printf(const char *str, ...)
{
	va_list		pstr;
	int			len;
	int			*plen;

	len = 0;
	plen = &len;
	va_start(pstr, *str);
	ft_print_loop((char *)str, &pstr, plen);
	va_end(pstr);
	return (len);
}
