/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/20 12:32:16 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/28 09:31:52 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include "../libft/libft.h"

typedef unsigned long int	t_uli;
typedef unsigned int		t_ui;
char						*ft_ulitob(unsigned long int nbr, char *base);
int							ft_unsigned_lintlen(t_uli nbr);
int							ft_lintlen(long int nbr);
int							ft_printf(const char *str, ...);
void						ft_putunbr_fd(t_ui n, int fd);
void						ft_print_c(va_list *lst, int *len);
void						ft_print_s(va_list *lst, int *len);
void						ft_print_p(va_list *lst, int *len);
void						ft_print_di(va_list *lst, int *len);
void						ft_print_u(va_list *lst, int *len);
void						ft_print_x(va_list *lst, int *len, char c);

#endif
