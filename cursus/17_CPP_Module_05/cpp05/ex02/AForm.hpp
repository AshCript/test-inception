/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/04 12:29:16 by as-rakot          #+#    #+#             */
/*   Updated: 2026/01/25 10:22:22 by as-rakot         ###   ########.fr       */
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
		const std::string	_name;
		bool				_is_signed;
		const int			_grade_to_sign_form;
		const int			_grade_to_exec_form;

		virtual void	_executeAction(void) const = 0;

	public:
		AForm(void);
		AForm(const AForm &other);
		AForm	&operator=(const AForm &other);
		virtual ~AForm(void) = 0;

		AForm(const std::string &name, const int &grade_to_sign_form = MAX_GRADE, const int &grade_to_exec_form = MAX_GRADE);
		
		std::string		getName(void) const;
		bool			getIsSigned(void) const;
		int				getGradeToSignForm(void) const;
		int				getGradeToExecForm(void) const;

		void			beSigned(const Bureaucrat &bureaucrat);
		void			execute(Bureaucrat const &executor) const;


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

std::ostream	&operator<<(std::ostream &os, const AForm &form);

#endif