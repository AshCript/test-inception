/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/04 12:29:16 by as-rakot          #+#    #+#             */
/*   Updated: 2026/01/31 18:41:44 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP
# include <iostream>
# include <string>
# include <exception>
# include "Bureaucrat.hpp"

class Bureaucrat;

class Form
{
	private:
		std::string const	_name;
		bool				_is_signed;
		int const			_grade_to_sign_form;
		int	const			_grade_to_exec_form;

	public:
		Form(void);
		Form(Form const &other);
		Form	&operator=(Form const &other);
		~Form(void);

		Form(std::string const &name, int const &grade_to_sign_form = MAX_GRADE, int const &grade_to_exec_form = MAX_GRADE);
		
		std::string	getName(void) const;
		bool		getIsSigned(void) const;
		int			getGradeToSignForm(void) const;
		int			getGradeToExecForm(void) const;

		void		beSigned(const Bureaucrat &bureaucrat);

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
};

std::ostream	&operator<<(std::ostream &os, Form const &form);

#endif