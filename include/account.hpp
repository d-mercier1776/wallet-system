#pragma once
#include<vector> 
#include<string> 

namespace wallet{
	class Account{
	private:
		int account_id_; 
		double balance_;
		std::string first_name_;
		std::string last_name_;
	public: 
		// constructor 
		Account(int account_id, double balance, std::string first_name_, std::string last_name_);	
		// destructor 
		virtual ~Account() = default;
		
		// operations 
		void deposit(double amount);
		void withdraw(double amount);

		double getBalance()	const;
		int getAccountId() const;
	};
}