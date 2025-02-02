#include "philo.h"

/*
 * [time_ms] [philo_id] [action]
 *
 * thread safe
 * write mutex
 */
void	write_status(t_philo_status status, t_philo *philo)
{
	long	elapsed;

	elapsed = gettime(MILLISECOND) - philo->table->start_simulation;
	if (philo->full) // thread safe
		return ;
	safe_mutex_handle(&philo->table->write_mutex, LOCK);
	if ((status == TAKE_FIRST_FORK || status == TAKE_SECOND_FORK)
			&& !simulation_finished(philo->table))
		printf(W"%-6ld"RST" %d has taken a fork\n", elapsed, philo->id);
	else if (status == EATING && !simulation_finished(philo->table))
		printf(W"%-6ld"RST" %d is eating\n", elapsed, philo->id);
	else if (status == SLEEPING && !simulation_finished(philo->table))
		printf(W"%-6ld"RST" %d is sleeping\n", elapsed, philo->id);
	else if (status == THINKING && !simulation_finished(philo->table))
		printf(W"%-6ld"RST" %d is thinking\n", elapsed, philo->id);
	else if (status == DIED)
		printf(RED"%-6ld"RST" %d died\n", elapsed, philo->id);
	safe_mutex_handle(&philo->table->write_mutex, UNLOCK);
}
