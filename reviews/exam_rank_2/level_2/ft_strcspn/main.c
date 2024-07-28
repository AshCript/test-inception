/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/28 17:06:09 by as-rakot          #+#    #+#             */
/*   Updated: 2024/07/28 17:19:42 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include "lib.h"

int	main(void)
{
	const char	*s = "axxbcd";
	const char	*reject = "";

	printf("%ld\n", strcspn(s, reject));
	printf("%ld\n", ft_strcspn(s, reject));
	return (0);
}
