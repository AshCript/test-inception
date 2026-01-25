/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 14:34:04 by as-rakot          #+#    #+#             */
/*   Updated: 2026/01/25 17:27:21 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
# define INTERN_HPP
# include "AForm.hpp"
# include <string>

class Intern
{
    private:
        static std::string const   form_names[3];
        static AForm   *createShrubberyCreationForm(std::string const &form_target);
        static AForm   *createRobotomyRequestForm(std::string const &form_target);
        static AForm   *createPresidentialPardonForm(std::string const &form_target);

    public:
        Intern(void);
        Intern(Intern const &other);
        Intern &operator=(Intern const &other);
        ~Intern(void);

        AForm   *makeForm(std::string const &form_name, std::string const &form_target);
};

#endif