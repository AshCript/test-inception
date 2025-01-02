/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   shared_memory.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/02 11:14:17 by as-rakot          #+#    #+#             */
/*   Updated: 2025/01/02 12:38:17 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SHARED_MEMORY_H
# define SHARED_MEMORY_H
# define BLOCK_SIZE 4096
# define FILENAME "writeshmem.c"
# define IPC_RESULT_ERROR (-1)

# define SEM_PRODUCER_FNAME "/myproducer"
# define SEM_CONSUMER_FNAME "/myconsumer"

//char *attach_memory_block(char *filename, int size);
//int	detach_memory_block(char *block);

#endif
