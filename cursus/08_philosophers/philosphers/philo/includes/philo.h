/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 15:26:43 by as-rakot          #+#    #+#             */
/*   Updated: 2025/01/19 11:38:36 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILO_H
# define PHILO_H

typedef struct	s_philosopher
{
	struct s_philosopher	*left;
	struct s_philosopher	*right;
	int						time_to_die;
	int						time_to_eat;
	int						time_to_sleep;
	int						fork;
	int						has_left_fork;
	int						has_right_fork;
	int						is_eating;
	int						is_sleeping;
	int						is_dying;
	int						is_thinking;
}				t_philosopher;

typedef struct	s_philosophers
{
	t_philosopher	*philo_list;
}				t_philosophers;

int	ft_isdigit(char c);
int	ft_strlen(char *s);
int ft_atoi(const char *nptr);
#endif
