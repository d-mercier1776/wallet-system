#include "transaction.hpp"

namespace wallet {
    Transaction::Transaction(int transaction_id, Account* sender, Account* receiver, double amount)
        : transaction_id_(transaction_id), sender_(sender), receiver_(receiver), amount_(amount), success_(false),
          timestamp_(std::chrono::system_clock::now()) {}
    
    void Transaction::execute() {
        if (sender_->getBalance() >= amount_) {
            sender_->withdraw(amount_);
            receiver_->deposit(amount_);
            success_ = true;
        } else {
            success_ = false;
        }
    }
    void Transaction::printDetails() const {
        std::time_t time = std::chrono::system_clock::to_time_t(timestamp_);
        std::cout << "Transaction ID: " << transaction_id_ << "\n"
                  << "Sender Account ID: " << sender_->getAccountId() << "\n"
                  << "Receiver Account ID: " << receiver_->getAccountId() << "\n"
                  << "Amount: " << amount_ << "\n"
                  << "Status: " << (success_ ? "Success" : "Failed") << "\n"
                  << "Timestamp: " << std::ctime(&time);
    }
    bool Transaction::isSuccess() const {
        return success_;
    }

}