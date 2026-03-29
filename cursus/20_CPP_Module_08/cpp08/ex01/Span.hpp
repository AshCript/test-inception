/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/21 20:12:27 by as-rakot          #+#    #+#             */
/*   Updated: 2026/03/29 11:05:58 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP
# include <vector>

class	Span
{
	private:
		unsigned int		_N;
		std::vector<long>	_data;

	public:
		Span(void);
		Span(unsigned int N);
		Span(Span const &other);
		Span	&operator=(Span const &other);
		~Span(void);

		unsigned int		getN(void) const;
		std::vector<long>	getData(void) const;

		void				addNumber(long n);
		unsigned int		shortestSpan(void) const;
		unsigned int		longestSpan(void) const;
};

#endif