/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 17:32:07 by as-rakot          #+#    #+#             */
/*   Updated: 2026/01/28 19:30:39 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <exception>
#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat(void) :
	_name("anon"), _grade(MIN_GRADE)
{
}

Bureaucrat::Bureaucrat(Bureaucrat const &other)
{
	*this = other;
}

Bureaucrat	&Bureaucrat::operator=(Bureaucrat const &other)
{
	if (this != &other)
		(*this)._grade = other.getGrade();
	return (*this);
}

Bureaucrat::~Bureaucrat(void)
{
}

Bureaucrat::Bureaucrat(std::string const &name)
	: _name(name), _grade(MIN_GRADE)
{
}

Bureaucrat::Bureaucrat(std::string const &name, int const &grade)
	: _name(name), _grade(grade)
{
	if (grade < MAX_GRADE or grade > MIN_GRADE)
		std::cout << "\n\033[31mBUREAUCRAT NAME : " << (*this).getName() << ", GRADE : " << (*this).getGrade() << "\033[0m" << std::endl;
	if (grade < MAX_GRADE)
		throw Bureaucrat::GradeTooHighException();
	if (grade > MIN_GRADE)
		throw Bureaucrat::GradeTooLowException();
}

std::string Bureaucrat::getName(void) const
{
	return ((*this)._name);
}

int	Bureaucrat::getGrade(void) const
{
	return ((*this)._grade);
}

Bureaucrat	&Bureaucrat::setGrade(int const &grade)
{
	(*this)._grade = grade;
	return (*this);
}

void	Bureaucrat::incrementGrade(void)
{
	int	is_exception;

	is_exception = (*this).getGrade() - 1 < MAX_GRADE;
	switch(is_exception)
	{
		case 1 :
			throw Bureaucrat::GradeTooHighException();
			break ;
		default :
			break ;
	}
	(*this).setGrade((*this).getGrade() - 1);

}

void	Bureaucrat::decrementGrade(void)
{
	int	is_exception;

	is_exception = (*this).getGrade() + 1 > MIN_GRADE;
	switch(is_exception)
	{
		case 1 :
			throw Bureaucrat::GradeTooLowException();
			break ;
		default :
			break ;
	}
	(*this).setGrade((*this).getGrade() + 1);
}

void	Bureaucrat::signForm(AForm *form)
{
	try
	{
		if (form == NULL)
			return ;
		(*form).beSigned(*this);
		std::cout << *this << " signed " << *form << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout
			<< *this << " couldn't sign "
			<< *form << " because " << e.what()
			<< std::endl;
	}
}

void	Bureaucrat::executeForm(AForm const & form) const
{
	try
	{
		form.execute(*this);
		std::cout << *this << " executed " << form << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cerr
			<< "\033[31m"
			<< *this
			<< " couldn't execute form : "
			<< e.what()
			<< "\033[0m"
			<< std::endl
		;
	}
}

const char	*Bureaucrat::GradeTooLowException::what() const throw()
{
	return ("\033[31mEXCEPTION : GRADE VALUE IS BEYOND THE LOWEST ALLOWED SIGNING VALUE (150).\033[0m");
}

const char	*Bureaucrat::GradeTooHighException::what() const throw()
{
	return ("\033[31mEXCEPTION : GRADE VALUE IS BEYOND THE HIGHEST ALLOWED SIGNING VALUE (0).\033[0m");
}

std::ostream	&operator<<(std::ostream &os, Bureaucrat const &bureaucrat)
{
	os << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade();
	return (os);
}