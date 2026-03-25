/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 18:01:13 by as-rakot          #+#    #+#             */
/*   Updated: 2026/03/25 18:22:01 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"

int	main(void)
{
	MutantStack<int> x;
	x.push(1);
	x.push(2);
	x.push(3);
	MutantStack<int> y = x;
	y.pop();
	
	return (0);
}