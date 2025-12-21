/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 17:32:07 by as-rakot          #+#    #+#             */
/*   Updated: 2025/12/21 17:47:05 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include <iostream>
#include <string>

Bureaucrat::Bureaucrat(void) :
	_name("anon"), _grade(MIN_GRADE)
{
}

Bureaucrat::Bureaucrat(const Bureaucrat &other)
{
	*this = other;
}

Bureaucrat	&Bureaucrat::operator=(const Bureaucrat &other)
{
	if (this != &other)
	{
		(*this)._grade = other.getGrade();
	}
	return (*this);
}

Bureaucrat::~Bureaucrat(void)
{
}

Bureaucrat::Bureaucrat(std::string const &name)
	: _name(name), _grade(MIN_GRADE)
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
	int is_exception;

	is_exception = (*this)._grade - 1 < MAX_GRADE;
	switch(is_exception)
	{
		case 1 :
			throw Bureaucrat::GradeTooHighException();
			break ;
		default :
			break ;
	}
	(*this)._grade--;

}

void	Bureaucrat::decrementGrade(void)
{
	int is_exception;

	is_exception = (*this)._grade + 1 > MIN_GRADE;
	switch(is_exception)
	{
		case 1 :
			throw Bureaucrat::GradeTooLowException();
			break ;
		default :
			break ;
	}
	(*this)._grade++;
}

const char	*Bureaucrat::GradeTooLowException::what() const throw()
{
	return "\033[31mEXCEPTION : GRADE 151 IS BEYOND THE LOWEST ALLOWED VALUE (150).\033[0m";
}

const char	*Bureaucrat::GradeTooHighException::what() const throw()
{
	return "\033[31mEXCEPTION : GRADE 0 IS BEYOND THE HIGHEST ALLOWED VALUE (0).\033[0m";
};

std::ostream	&operator<<(std::ostream &os, Bureaucrat const &bureaucrat)
{
	os << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade() << ".";
	return (os);
}