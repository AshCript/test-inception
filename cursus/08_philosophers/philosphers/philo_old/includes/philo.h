/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 15:26:43 by as-rakot          #+#    #+#             */
/*   Updated: 2025/01/26 12:48:04 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILO_H
# define PHILO_H
# include <pthread.h>
typedef pthread_mutex_t t_mtx;

typedef struct	s_philosopher
{
	int						id;
	int						meals_eaten_count;
	long					last_meal_time;
	pthread_t				thread;
	struct s_philosophers	*data;
	t_mtx					*left_fork;
	t_mtx					*right_fork;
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
	t_mtx					*forks;
	t_mtx					meals_lock;
	t_mtx					write_lock;
	t_mtx					death_lock;	
	struct s_philosopher	*philo_list;
}				t_philosophers;

int	ft_isdigit(char c);
int	ft_strlen(char *s);
int ft_atoi(const char *nptr);
long	ft_get_time_in_ms(void);
void	ft_usleep(long time_in_ms);
void	*ft_philo_routine(void *arg);
//int	init_philosophers(t_philosophers *philo_data);
#endif
