/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libps.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/15 17:54:02 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/17 17:03:40 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBPS_H
# define LIBPS_H

# include <stddef.h> // NULL
# include <stdlib.h> // exit(..)
# include <unistd.h>

typedef struct s_list
{
	t_list	next;
	t_list	prev;
	int		index;
	int		value;
}				t_list;
#endif
