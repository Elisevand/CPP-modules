#include "Account.hpp"
#include <iostream>
#include <ctime>
#include <iomanip>

int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_totalNbDeposits = 0;
int Account::_totalNbWithdrawals = 0;

void Account::_displayTimestamp()
{
    std::time_t time = std::time(0);
    std::tm *time_struct = std::localtime(&time);
    std::cout << "["
        << std::setfill('0') 
        << std::setw(4) << time_struct->tm_year + 1900
        << std::setw(2) << time_struct->tm_mon + 1
        << std::setw(2) << time_struct->tm_mday
        << "_"
        << std::setw(2) << time_struct->tm_hour
        << std::setw(2) << time_struct->tm_min
        << std::setw(2) << time_struct->tm_sec
        << "]";
}

int Account::getNbAccounts()
{
    return Account::_nbAccounts;
}

int Account::getTotalAmount()
{
    return Account::_totalAmount;
}

int Account::getNbDeposits()
{
    return Account::_totalNbDeposits;
}

int Account::getNbWithdrawals()
{
    return Account::_totalNbWithdrawals;
}

void Account::displayAccountsInfos()
{
    _displayTimestamp();
    std::cout << " accounts:" << getNbAccounts() << ";"
        << "total:" <<  getTotalAmount() << ";"
        << "deposits:" << getNbDeposits() << ";"
        << "withdrawals:" << getNbWithdrawals() << std::endl;
}

Account::Account(int initial_deposit)
{
    this->_accountIndex = Account::_nbAccounts;
    this->_amount = initial_deposit;
    this->_nbDeposits = 0;
    this->_nbWithdrawals = 0;

    Account::_nbAccounts++;
    Account::_totalAmount += initial_deposit;

    _displayTimestamp();
    std::cout << " index:" << this->_accountIndex << ";"
        << "amount:" << initial_deposit << ";"
        << "created" << std::endl;
}

Account::~Account()
{
    Account::_nbAccounts--;
    Account::_totalAmount -= this->_amount;

    _displayTimestamp();
    std::cout << " index:" << this->_accountIndex << ";"
        << "amount:" << this->_amount << ";"
        << "closed" << std::endl;
}
void Account::makeDeposit(int deposit)
{
    Account::_totalNbDeposits++;
    Account::_totalAmount += deposit;

    _displayTimestamp();
    std::cout << " index:" << this->_accountIndex << ";"
        << "p_amount:" << this->_amount << ";";

    this->_amount += deposit;
    this->_nbDeposits++;

    std::cout << "deposit:" << deposit << ";"
        << "amount:" << this->_amount << ";"
        << "nb_deposits:" << this->_nbDeposits << std::endl; 
}

bool Account::makeWithdrawal(int withdrawal)
{
    _displayTimestamp();
    std::cout << " index:" << this->_accountIndex << ";"
        << "p_amount:" << this->_amount << ";"
        << "withdrawal:";
    if (this->_amount < withdrawal)
    {
        std::cout << "refused" << std::endl;
        return false;
    }
    this->_amount -= withdrawal;
    this->_nbWithdrawals++;
    Account::_totalNbWithdrawals++;
    Account::_totalAmount -= withdrawal;

    std::cout << withdrawal << ";"
        << "amount:" << this->_amount << ";"
        << "nb_withdrawals:" << this->_nbWithdrawals << std::endl;
    return true;
}

int Account::checkAmount(void)const
{
    return this->_amount;
}

void Account::displayStatus(void)const
{
    _displayTimestamp();
    std::cout << " index:" << this->_accountIndex << ";"
        << "amount:" << this->_amount << ";"
        << "deposits:" << this->_nbDeposits << ";"
        << "withdrawals:" << this->_nbWithdrawals << std::endl;
}
