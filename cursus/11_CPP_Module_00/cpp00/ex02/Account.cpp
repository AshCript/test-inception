/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Account.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 13:48:03 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/17 13:22:04 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <ctime>
#include "Account.hpp"

int	Account::_nbAccounts(0);
int	Account::_totalAmount(0);
int	Account::_totalNbDeposits(0);
int	Account::_totalNbWithdrawals(0);

Account::Account(void):
	_accountIndex(_nbAccounts),
	_amount(0),
	_nbDeposits(0),
	_nbWithdrawals(0)
{
	Account::_nbAccounts++;
}

Account::Account(int initial_deposit):
	_accountIndex(_nbAccounts),
	_amount(initial_deposit),
	_nbDeposits(0),
	_nbWithdrawals(0)
{
	Account::_nbAccounts++;
	Account::_totalAmount += initial_deposit;
	Account::_displayTimestamp();
	std::cout
		<< "index:" << (*this)._accountIndex
		<< ";amount:" << (*this)._amount
		<< ";created" << std::endl;
}

Account::~Account(void)
{
	Account::_nbAccounts--;
	Account::_totalAmount -= (*this)._amount;
	Account::_totalNbDeposits -= (*this)._nbDeposits;
	Account::_totalNbWithdrawals -= (*this)._nbWithdrawals;
	Account::_displayTimestamp();
	std::cout
		<< "index:" << _accountIndex
		<< ";amount:" << _amount
		<< ";closed" << std::endl;
}

int	Account::getNbAccounts(void)
{
	return (Account::_nbAccounts);
}

int	Account::getTotalAmount(void)
{
	return (Account::_totalAmount);
}

int	Account::getNbDeposits(void)
{
	return (Account::_totalNbDeposits);
}

int	Account::getNbWithdrawals(void)
{
	return (Account::_totalNbWithdrawals);
}

void	Account::displayAccountsInfos(void)
{
	Account::_displayTimestamp();
	std::cout
		<< "accounts:" << Account::getNbAccounts()
		<< ";total:" << Account::getTotalAmount()
		<< ";deposits:" << Account::getNbDeposits()
		<< ";withdrawals:" << Account::getNbWithdrawals() << std::endl;
}

void	Account::makeDeposit(int deposit)
{
	int	prev_amount;

	(*this)._nbDeposits++;
	Account::_totalNbDeposits++;
	prev_amount = (*this)._amount;
	(*this)._amount += deposit;
	Account::_totalAmount += deposit;
	Account::_displayTimestamp();
	std::cout
		<< "index:" << (*this)._accountIndex
		<< ";p_amount:" << prev_amount
		<< ";deposit:" << deposit
		<< ";amount:" << (*this)._amount
		<< ";nb_deposits:" << (*this)._nbDeposits << std::endl;
}

bool	Account::makeWithdrawal(int withdrawal)
{
	int	prev_amount;

	prev_amount = (*this)._amount;
	Account::_displayTimestamp();
	std::cout << "index:" << (*this)._accountIndex
		<< ";p_amount:" << prev_amount;
	if ((*this)._amount < withdrawal)
	{
		std::cout << ";withdrawal:refused" << std::endl;
		return (false);
	}
	(*this)._nbWithdrawals++;
	Account::_totalNbWithdrawals++;
	(*this)._amount -= withdrawal;
	Account::_totalAmount -= withdrawal;
	std::cout
		<< ";withdrawal:" << withdrawal
		<< ";amount:" << (*this)._amount
		<< ";nb_withdrawals:" << (*this)._nbWithdrawals << std::endl;
	return (true);
}

int		Account::checkAmount(void) const
{
	return ((*this)._amount);
}

void	Account::displayStatus(void) const
{
	Account::_displayTimestamp();
	std::cout << "index:" << (*this)._accountIndex
		<< ";amount:" << (*this)._amount
		<< ";deposits:" << (*this)._nbDeposits
		<< ";withdrawals:" << (*this)._nbWithdrawals << std::endl;
}

void	Account::_displayTimestamp(void)
{
	std::time_t	current;
	std::tm*	local;

	current = std::time(0);
	local = std::localtime(&current);
	std::cout << "[" << (*local).tm_year + 1900;
	if ((*local).tm_mon + 1 < 10)
		std::cout << "0";
	std::cout << (*local).tm_mon + 1;
	if ((*local).tm_mday < 10)
		std::cout << "0";
	std::cout << (*local).tm_mday << "_";
	if ((*local).tm_hour < 10)
		std::cout << "0";
	std::cout << (*local).tm_hour;
	if ((*local).tm_min < 10)
		std::cout << "0";
	std::cout << (*local).tm_min;
	if ((*local).tm_sec < 10)
		std::cout << "0";
	std::cout << (*local).tm_sec;
	std::cout << "] ";
}
