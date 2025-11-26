#include <gtest/gtest.h>
#include "account.hpp"

using namespace wallet;

// Test fixture (optional, useful if you want to reuse accounts)
class AccountTest : public ::testing::Test {
protected:
    // You can initialize a default account for multiple tests
    Account account{1, 100.0, "John", "Doe"};
};

// Test constructor and getBalance
TEST_F(AccountTest, ConstructorAndGetBalance) {
    EXPECT_EQ(account.getBalance(), 100.0);
}

// Test deposit
TEST_F(AccountTest, DepositPositiveAmount) {
    account.deposit(50.0);
    EXPECT_EQ(account.getBalance(), 150.0);
}

// Test deposit negative amount (should not change balance)
TEST_F(AccountTest, DepositNegativeAmount) {
    account.deposit(-20.0);
    EXPECT_EQ(account.getBalance(), 100.0); // balance unchanged
}

// Test withdraw within balance
TEST_F(AccountTest, WithdrawValidAmount) {
    account.withdraw(30.0);
    EXPECT_EQ(account.getBalance(), 70.0);
}

// Test withdraw more than balance (should not change balance)
TEST_F(AccountTest, WithdrawTooMuch) {
    account.withdraw(200.0);
    EXPECT_EQ(account.getBalance(), 100.0); // balance unchanged
}

