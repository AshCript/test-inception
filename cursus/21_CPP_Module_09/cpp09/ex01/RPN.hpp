/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 21:08:31 by as-rakot          #+#    #+#             */
/*   Updated: 2026/04/07 10:45:16 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RPN_HPP
# define RPN_HPP
# include <stack>
# include <string>

class RPN
{
	private:
		std::stack<int>			_operands;
		size_t					_argv_index;

		void	checkArgument(std::string const &argv) const;
		void	addOperandIntoStack(std::string const &operand);
		void	compute(std::string const &op);

	public:
		RPN(void);
		RPN(RPN const &other);
		RPN	&operator=(RPN const &other);
		~RPN(void);

		void	processRPN(std::string const &argv);
};

#endif