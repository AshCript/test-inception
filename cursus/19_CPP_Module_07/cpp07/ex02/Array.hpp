/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 18:43:03 by as-rakot          #+#    #+#             */
/*   Updated: 2026/03/15 09:32:25 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
# define ARRAY_HPP

template <typename T>
class   Array
{
	private:
		T*				_array;
		unsigned int	_n;

	public:
		Array(void);
		Array(unsigned int n);
		Array(Array const &other);
		Array	&operator=(Array const &other);
		~Array(void);

		T	&operator[](unsigned int index);
		T const	&operator[](unsigned int index) const;

		unsigned int	size() const;
		T				getArrayValue(unsigned int index) const;
};

# ifndef ARRAY_TPP
# define ARRAY_TPP
# include "Array.tpp"
# endif
#endif