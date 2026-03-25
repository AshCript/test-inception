/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/21 20:12:27 by as-rakot          #+#    #+#             */
/*   Updated: 2026/03/22 12:12:16 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP
# include <vector>

class	Span
{
	private:
		unsigned int		_N;
		// std::vector garantit que ses éléments sont stockés dans un bloc de mémoire contigu. C'est super important pour la performance, surtout si on veut accéder aux éléments rapidement ou passer les données à des fonctions C qui attendent un tableau classique. 🚀
		// std::vector offre un bon compromis entre performance, flexibilité et simplicité pour la plupart des cas d'utilisation d'un Span
		std::vector<int>	_data;

	public:
		Span(void);
		Span(unsigned int N);
		Span(Span const &other);
		Span	&operator=(Span const &other);
		~Span(void);

		unsigned int		getN(void) const;
		std::vector<int>	getData(void) const;

		void				addNumber(unsigned int n);
		unsigned int		shortestSpan(void) const;
		unsigned int		longestSpan(void) const;
};

#endif