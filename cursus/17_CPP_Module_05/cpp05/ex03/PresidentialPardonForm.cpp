/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 10:08:47 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/01 11:24:18 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"
#include "AForm.hpp"
#include <string>

PresidentialPardonForm::PresidentialPardonForm(void) :
	AForm("PresidentialPardonForm", PRESIDENTIAL_SIGN_VALUE, PRESIDENTIAL_EXEC_VALUE),
	_target("unnamed")
{}

PresidentialPardonForm::PresidentialPardonForm(PresidentialPardonForm const &other)
{
	*this = other;
}

PresidentialPardonForm	&PresidentialPardonForm::operator=(PresidentialPardonForm const &other)
{
	if (this != &other)
		(*this)._target = other.getTarget();
	return (*this);
}

PresidentialPardonForm::~PresidentialPardonForm(void)
{}

PresidentialPardonForm::PresidentialPardonForm(std::string target) :
	AForm("PresidentialPardonForm", PRESIDENTIAL_SIGN_VALUE, PRESIDENTIAL_EXEC_VALUE),
	_target(target)
{

}

std::string PresidentialPardonForm::getTarget(void) const
{
	return ((*this)._target);
}

void	PresidentialPardonForm::_executeAction(void) const
{
	std::cout << (*this).getTarget() << " has been pardoned by Zaphod Beeblebrox." << std::endl;
}