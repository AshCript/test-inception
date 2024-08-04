/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/29 21:38:19 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/29 22:13:13 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include "lib.h"

int	main(void)
{
	char	*str;
	char	*str2;

	str = "Hello world!";
	ft_strrev(str);
	printf("%s\t%s\n", str);
	return (0);
}
