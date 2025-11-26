#pragma once 
#include <string>
#include <chrono>
#include <iostream>
#include "account.hpp"


namespace wallet {
class Transaction{
private:
    int transaction_id_;
    Account* sender_;
    Account* receiver_;
    double amount_;
    bool success_;
    std::chrono::system_clock::time_point timestamp_;
public:
    // constructor
    Transaction(int transaction_id, Account* sender, Account* receiver, double amount);
    // destructor
    virtual ~Transaction() = default;
    void execute();
    void printDetails() const;
    bool isSuccess() const;
};
}