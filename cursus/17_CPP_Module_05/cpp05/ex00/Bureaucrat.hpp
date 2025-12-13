/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 17:32:15 by as-rakot          #+#    #+#             */
/*   Updated: 2025/12/13 18:06:35 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP
# include <string>
# include <exception>

class Bureaucrat
{
	private:
		const std::string	_name;
		int					_grade;

	public:
		Bureaucrat(void);
		Bureaucrat(const Bureaucrat &other);
		Bureaucrat &operator=(const Bureaucrat &other);
		~Bureaucrat(void);

		std::string	getName(void) const;
		int			getGrade(void) const;

		Bureaucrat	&setName(std::string name);
		Bureaucrat	&setGrade(int grade);

		void		incrementGrade();
		void		decrementGrade();

		class GradeTooLowException : public std::exception
		{
			const char	*what() const throw();
		};

		class GradeTooHighException : public std::exception
		{
			const char	*what() const throw();
		};
};

#endif