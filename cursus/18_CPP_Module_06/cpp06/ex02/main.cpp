/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 19:14:27 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/13 19:29:56 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"

int	main(void)
{
	Base *b = new Base();
	Base *unknown = (*b).generate();

	(*b).identify(unknown);
	(*b).identify(*unknown);
	delete b;
	delete unknown;
	return (0);
}