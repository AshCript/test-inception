#include "philo.h"

void	thinking(t_philo *philo, bool pre_simulation)
{
	long	t_eat;
	long	t_sleep;
	long	t_think;

	if (!pre_simulation)
		write_status(THINKING, philo);
	// if the system is even we don't care, system already fair.
	if (philo->table->philo_nbr % 2 == 0)
		return ;
	// ODD, not always fair
	t_eat = philo->table->time_to_eat;
	t_sleep = philo->table->time_to_sleep;
	t_think = t_eat * 2 - t_sleep;
	if (t_think < 0)
		t_think = 0;
	// precise control I wanna make on philo
	precise_usleep(t_think * 0.42, philo->table);
}

/*
 * same algo but..
 *
 * 1) fake to lock the fork
 * 2) Sleep until the monitor will bust it
 */
void	*lone_philo(void *arg)
{
	t_philo	*philo;

	philo = (t_philo *)arg;
	wait_all_threads(philo->table);
	set_long(&philo->philo_mutex, &philo->last_meal_time, gettime(MILLISECOND));
	increase_long(&philo->table->table_mutex, &philo->table->threads_running_nbr);
	write_status(TAKE_FIRST_FORK, philo);
	while (!simulation_finished(philo->table))
		usleep(200);
	return (NULL);
}

/*
 * eat routine
 *
 * 1) grab the forks : here first & second fork is handy
 * 			i don t worry about left right
 * 2) eat : write eat, update last meal, update meals counter
 * 			eventually bool full
 * 3) release the forks
 */
static void	eat(t_philo *philo)
{
	// 1)
	safe_mutex_handle(&philo->first_fork->fork, LOCK);
	write_status(TAKE_FIRST_FORK, philo);
	safe_mutex_handle(&philo->second_fork->fork, LOCK);
	write_status(TAKE_SECOND_FORK, philo);
	// 2)
	set_long(&philo->philo_mutex, &philo->last_meal_time, gettime(MILLISECOND));
	write_status(EATING, philo);
	precise_usleep(philo->table->time_to_eat, philo->table);
	if (philo->table->nbr_limit_meals > 0
			&& philo->meals_counter == philo->table->nbr_limit_meals)
		set_bool(&philo->philo_mutex, &philo->full, true);
	// 3)
	safe_mutex_handle(&philo->first_fork->fork, UNLOCK);
	safe_mutex_handle(&philo->second_fork->fork, UNLOCK);
}

/*
 * 0) wait all philos, synchro start
 * 1) endless loop philo
 */
void	*dinner_simulation(void *data)
{
	t_philo *philo;

	philo = (t_philo *)data;
	// spinlock.
	wait_all_threads(philo->table);
	// set time last meal
	set_long(&philo->philo_mutex, &philo->last_meal_time, gettime(MILLISECOND));
	// synchro with monitor
	// increase a table variable counter, with all threads running
	increase_long(&philo->table->table_mutex, &philo->table->threads_running_nbr);	
	// desynchronizing philos
	de_synchronize_philos(philo);
	// set last meal time
	while (!simulation_finished(philo->table))
	{
		// 1) am i full ?
		if (philo->full)
			break ;
		// 2) eat
		eat(philo);
		// 3) sleep -> write_status & precise usleep is done.
		write_status(SLEEPING, philo);
		precise_usleep(philo->table->time_to_sleep, philo->table);
		// 4) think
		thinking(philo, false);
	}
	return (NULL);
}

/*
 * actual meat
 *
 * ./philo 5 800 200 200 [5]
 *
 * 0) If no meals, return -> [0]
 * 0.1) If only one philo -> ad hoc function
 * 1) Create all threads, all philos
 * 2) Create a monitor thread
 * 3) Synchronize the debugging of the simulation
 * 		pthread_create-> philo starts running!
 * 		every philo start simultaneously
 * 	4) JOIN everyone
 */
void	dinner_start(t_table *table)
{
	int	i;

	i = -1;
	if (table->nbr_limit_meals == 0)
		return ;
	else if (table->philo_nbr == 1)
		safe_thread_handle(&table->philos[0].thread_id, lone_philo, &table->philos[0], CREATE);
	else
	{
		while (++i < table->philo_nbr)
			safe_thread_handle(&table->philos[i].thread_id, dinner_simulation, &table->philos[i], CREATE);
	}
	safe_thread_handle(&table->monitor, monitor_dinner, table, CREATE);
	// start of simulation
	table->start_simulation = gettime(MILLISECOND);
	// now all threads are ready!
	set_bool(&table->table_mutex, &table->all_threads_ready, true);
	// Wait for everyone
	i = -1;
	while (++i < table->philo_nbr)
		safe_thread_handle(&table->philos[i].thread_id, NULL, NULL, JOIN);
	// If we manage to reach this line, all philos are full!
	set_bool(&table->table_mutex, &table->end_simulation, true);
	safe_thread_handle(&table->monitor, NULL, NULL, JOIN);
}
