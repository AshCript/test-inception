/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 15:26:43 by as-rakot          #+#    #+#             */
/*   Updated: 2025/01/19 15:48:35 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILO_H
# define PHILO_H

typedef struct	s_philosopher
{
	int				id;
	int				meals_eaten;
	long			last_meal_time;
	pthread_t		thread;
	t_philosophers	*data;
	pthread_mutex_t	*left_fork;
	pthread_mutex_t	*right_fork;
}				t_philosopher;

typedef struct	s_philosophers
{
	int						nb_philos;
	int						time_to_die;
	int						time_to_eat;
	int						time_to_sleep;
	int						nb_min_eat;
	int						is_dead;
	long					start_time;
	pthread_mutex_t			*forks;
	pthread_mutex_t			write_lock;
	pthread_mutex_t			death_lock;	
	struct s_philosopher	*philo_list;
}				t_philosophers;

int	ft_isdigit(char c);
int	ft_strlen(char *s);
int ft_atoi(const char *nptr);
int	init_philosophers(t_philosophers *philo_data);
#endif
