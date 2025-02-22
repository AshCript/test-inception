/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 15:26:43 by as-rakot          #+#    #+#             */
/*   Updated: 2025/02/22 18:09:27 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILO_H
# define PHILO_H
# include <stdio.h>
# include <stdlib.h>
# include <sys/time.h>
# include <pthread.h>
# include <unistd.h>

typedef pthread_mutex_t	t_mtx;

typedef struct s_philosopher
{
	int					id;
	int					is_dead;
	long				eat_count;
	long				is_eating;
	long				time_last_eat;
	struct s_table		*table;
	struct s_fork		*fork;
	struct s_fork		*first_fork;
	struct s_fork		*second_fork;
	pthread_t			thread;
}				t_philosopher;

typedef struct s_fork
{
	int						id;
	t_mtx					fork_mtx;
}				t_fork;

typedef struct s_table
{
	int						nb_philos;
	long					time_die;
	long					time_eat;
	long					time_sleep;
	long					nb_eat;
	long					start_time;
	int						is_finished;
	int						is_all_philosophers_ready;
	struct s_philosopher	*philosophers;
	struct s_fork			*forks;
	t_mtx					table_mtx;
}				t_table;

int		ft_check_params(int argc, char **argv);
int		ft_isdigit(char c);
long	ft_atol(const char *str);
void	ft_print_action(t_philosopher *philosopher, const char *status);
long	ft_get_time_in_ms(void);
void	ft_usleep(long time_in_ms, t_table *table);
void	ft_init_table(t_table *table, char **argv);
int		ft_init_philosophers(t_table *table);
void	ft_start_simulation(t_table *table);
void	*ft_philo_checker_routine(void *data);
void	ft_free(t_table *table);
void	ft_print_action(t_philosopher *philosopher, const char *status);
void	ft_philosopher_eat(t_philosopher *philosopher);
void	ft_philosopher_sleep(t_philosopher *philosopher);
void	ft_philosopher_think(t_philosopher *philosopher);
#endif
