/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 15:46:23 by as-rakot          #+#    #+#             */
/*   Updated: 2026/04/25 15:40:12 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOIN_EXCHANGE_HPP
# define BITCOIN_EXCHANGE_HPP
# include <string>
# include <map>

class BitcoinExchange
{
	private:
		std::map<std::string, float>	_exchange_rate_database;

		bool		isValidDate(std::string const &date) const;
		bool		isValidRate(std::string const &date) const;
		std::string	trim(std::string const &str) const;

	public:
		BitcoinExchange(void);
		BitcoinExchange(BitcoinExchange const &other);
		BitcoinExchange &operator=(BitcoinExchange const &other);
		~BitcoinExchange(void);

		float	getExchangeRateDatabaseByDate(std::string const &date) const;

		void	initDatabase(std::string const &filename);
		void	processInput(std::string const &filename);
};

#endif