/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/04 12:29:16 by as-rakot          #+#    #+#             */
/*   Updated: 2026/01/31 19:24:45 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP
# include <iostream>
# include <string>
# include <exception>
# include "Bureaucrat.hpp"

class Bureaucrat;

class AForm
{
	private:
		std::string const	_name;
		bool				_is_signed;
		int const			_grade_to_sign_form;
		int const			_grade_to_exec_form;

		virtual void	_executeAction(void) const = 0;

	public:
		AForm(void);
		AForm(AForm const &other);
		AForm	&operator=(AForm const &other);
		virtual ~AForm(void) = 0;

		AForm(std::string const &name, int const &grade_to_sign_form = MAX_GRADE, int const &grade_to_exec_form = MAX_GRADE);
		
		std::string		getName(void) const;
		bool			getIsSigned(void) const;
		int				getGradeToSignForm(void) const;
		int				getGradeToExecForm(void) const;

		void			beSigned(Bureaucrat const &bureaucrat);
		void			execute(Bureaucrat const & executor) const;


		class GradeTooLowException : public std::exception
		{
			public:
				const char	*what() const throw();
		};

		class GradeTooHighException : public std::exception
		{
			public:
				const char	*what() const throw();
		};

		class FormNotSignedException : public std::exception
		{
			public:
				const char	*what() const throw();
		};
};

std::ostream	&operator<<(std::ostream &os, AForm const &form);

#endif