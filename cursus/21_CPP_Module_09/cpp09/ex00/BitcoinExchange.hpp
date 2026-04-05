/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 15:46:23 by as-rakot          #+#    #+#             */
/*   Updated: 2026/04/05 17:55:06 by as-rakot         ###   ########.fr       */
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

	public:
		BitcoinExchange(void);
		BitcoinExchange(BitcoinExchange const &other);
		BitcoinExchange &operator=(BitcoinExchange const &other);
		~BitcoinExchange(void);

		// std::map<std::string, float> const	&getExchangeRateDatabase(void) const;
		// BitcoinExchange						&setExchangeRateDatabase(std::map<std::string, float> exchange_rate_database);
		float	getExchangeRateDatabaseByDate(std::string const &date);

		void	initDatabase(std::string const &filename);
		// void	checkDateFormat(std::string const &date) const;
		// void	checkRateFormat(std::string const &rate) const;
		// float	&stringToFloat(std::string const &rate);
};

#endif