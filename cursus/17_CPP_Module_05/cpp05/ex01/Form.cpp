/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/04 12:29:27 by as-rakot          #+#    #+#             */
/*   Updated: 2026/01/04 17:24:34 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <exception>
#include "Bureaucrat.hpp"

Form::Form(void) :
	_name("anonymous_form"),
	_is_signed(false),
	_grade_to_sign_form(MAX_GRADE),
	_grade_to_exec_form(MAX_GRADE)
{}

Form::Form(const Form &other) :
	_grade_to_sign_form(other.getGradeToSignForm()),
	_grade_to_exec_form(other.getGradeToExecForm())
{
	*this = other;
}

Form	&Form::operator=(const Form &other)
{
	if (this != &other)
		(*this)._is_signed = other.getIsSigned();
	return (*this);
}

Form::~Form(void)
{}

Form::Form(
	const std::string &name,
	const int &grade_to_sign_form,
	const int &grade_to_exec_form
) :
	_name(name),
	_is_signed(false),
	_grade_to_sign_form(grade_to_sign_form),
	_grade_to_exec_form(grade_to_exec_form)
{
	if (!(_grade_to_sign_form <= MIN_GRADE and _grade_to_sign_form >= MAX_GRADE))
	{
		std::cout << "\n\033[31mFORM NAME : " << (*this)._name << ", GRADE TO SIGN : " << grade_to_sign_form << "\033[0m" << std::endl;
		if (_grade_to_sign_form > MIN_GRADE)
			throw Bureaucrat::GradeTooLowException();
		else if (_grade_to_sign_form < MAX_GRADE)
			throw Bureaucrat::GradeTooHighException();
	}
	if (!(_grade_to_exec_form <= MIN_GRADE and _grade_to_exec_form >= MAX_GRADE))
	{
		std::cout << "\n\033[31mFORM NAME : " << (*this)._name << ", GRADE TO EXECUTE : " << grade_to_sign_form << "\033[0m" << std::endl;
		if (_grade_to_exec_form > MIN_GRADE)
			throw Bureaucrat::GradeTooLowException();
		else if (_grade_to_exec_form < MAX_GRADE)
			throw Bureaucrat::GradeTooHighException();
	}
}
		
std::string	Form::getName(void) const
{
	return ((*this)._name);
}

bool		Form::getIsSigned(void) const
{
	return ((*this)._is_signed);
}

int	Form::getGradeToSignForm(void) const
{
	return ((*this)._grade_to_sign_form);
}

int	Form::getGradeToExecForm(void) const
{
	return ((*this)._grade_to_exec_form);
}

void		Form::beSigned(const Bureaucrat &bureaucrat)
{
	if (bureaucrat.getGrade() > (*this)._grade_to_sign_form)
		throw Form::GradeTooLowException();
	if (bureaucrat.getGrade() <= (*this)._grade_to_sign_form)
		(*this)._is_signed = true;
}

const char	*Form::GradeTooLowException::what() const throw()
{
	return ("\033[31m BEYOND THE LOWEST GRADE ALLOWED VALUE\033[0m");
}

const char	*Form::GradeTooHighException::what() const throw()
{
	return ("\033[31mBEYOND THE HIGHEST GRADE ALLOWED VALUE\033[0m");
}

std::ostream	&operator<<(std::ostream &os, const Form &form)
{
	os << form.getName() << "[ is_signed : " << form.getIsSigned()
		<< ", grade_to_sign : " << form.getGradeToSignForm()
		<< ", grade_to_execute : " << form.getGradeToExecForm()
		<< " ]";
	return (os);
}