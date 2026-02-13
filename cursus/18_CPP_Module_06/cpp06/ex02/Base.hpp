/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 19:06:22 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/13 19:21:28 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BASE_HPP
# define BASE_HPP

class Base
{
	private:
	
	public:
		Base(void);
		Base(Base const &other);
		Base	&operator=(Base const &other);
		virtual	~Base(void);

		Base	*generate(void);
		void	identify(Base *p);
		void	identify(Base &p);
};

#endif