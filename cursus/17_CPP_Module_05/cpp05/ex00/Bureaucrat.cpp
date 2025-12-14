/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 17:32:07 by as-rakot          #+#    #+#             */
/*   Updated: 2025/12/14 17:52:55 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(void) :
	_name(NULL)
{
	(*this)._grade = NULL;
}

Bureaucrat::Bureaucrat(const Bureaucrat &other)
{

}

Bureaucrat	&Bureaucrat::operator=(const Bureaucrat &other)
{
	
}

Bureaucrat::~Bureaucrat(void)
{

}

std::string Bureaucrat::getName(void) const
{
	return ((*this)._name);
}

int	Bureaucrat::getGrade(void) const
{
	return ((*this)._grade);
}

void	Bureaucrat::incrementGrade(void)
{
	bool is_exception;

	is_exception = (*this)._grade - 1 < 1;
	switch(is_exception)
	{
		case true :
			throw Bureaucrat::GradeTooHighException();
			break ;
		default :
			break ;
	}
	(*this)._grade--;

}

void	Bureaucrat::decrementGrade(void)
{
	bool is_exception;

	is_exception = (*this)._grade + 1 > 150;
	switch(is_exception)
	{
		case true :
			throw Bureaucrat::GradeTooLowException();
			break ;
		default :
			break ;
	}
	(*this)._grade++;
}

const char	*Bureaucrat::GradeTooLowException::what() const throw()
{
	return "TOO LOW EXCEPTION";
}

const char	*Bureaucrat::GradeTooHighException::what() const throw()
{
	return "TOO HIGH EXCEPTION";
};