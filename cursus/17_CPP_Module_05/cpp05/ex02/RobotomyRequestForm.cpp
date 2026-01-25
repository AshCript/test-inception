/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 10:08:47 by as-rakot          #+#    #+#             */
/*   Updated: 2026/01/25 13:10:01 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"
#include "AForm.hpp"
#include <string>
#include <cstdlib>

RobotomyRequestForm::RobotomyRequestForm(void) :
	AForm("RobotomyRequestForm", ROBOTOMY_SIGN_VALUE, ROBOTOMY_EXEC_VALUE),
	_target("unnamed")
{
	srand(time(NULL));
}

RobotomyRequestForm::RobotomyRequestForm(RobotomyRequestForm const &other)
{
	*this = other;
}

RobotomyRequestForm	&RobotomyRequestForm::operator=(RobotomyRequestForm const &other)
{
	if (this != &other)
		(*this)._target = other.getTarget();
	return (*this);
}

RobotomyRequestForm::~RobotomyRequestForm(void)
{}

RobotomyRequestForm::RobotomyRequestForm(std::string target) :
	AForm("RobotomyRequestForm", ROBOTOMY_SIGN_VALUE, ROBOTOMY_EXEC_VALUE),
	_target(target)
{
	srand(time(NULL));
}

std::string RobotomyRequestForm::getTarget(void) const
{
	return ((*this)._target);
}

void	RobotomyRequestForm::_executeAction(void) const
{
	std::cout << "Bzzzzzzzzzzzzzzzzzzzzzzzz... 🐝🐝🐝" << std::endl;
	if (rand() % 2 == 0)
	{
		std::cout << (*this).getTarget() << " has been robotomized successfully!" << std::endl;
	}
	else
		std::cout << "The robotomization of " << (*this).getTarget() << " failed!" << std::endl;
}