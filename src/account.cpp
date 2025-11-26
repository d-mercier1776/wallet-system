#include "account.hpp"

namespace wallet{


Account::Account(int account_id, double balance, std::string first_name, std::string last_name)
    : account_id_(account_id), balance_(balance), first_name_(first_name), last_name_(last_name) {}

void Account::deposit(double amount){
	if(amount>0){
		balance_+=amount;
	}
}

void Account::withdraw(double amount){
	if (balance_ - amount >=0){
		balance_-=amount;
	}
}

double Account::getBalance() const{
	return balance_;
}

int Account::getAccountId() const{
	return account_id_;
}
}