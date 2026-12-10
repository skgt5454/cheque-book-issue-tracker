
#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include <string>

class BankAccount
{
private:
    int accountNumber;
    std::string customerName;
    bool isActive;

public:
    BankAccount();

    BankAccount(int accNo, std::string name);

    void closeAccount();

    bool getAccountStatus() const;

    int getAccountNumber() const;

    std::string getCustomerName() const;

    void displayAccount() const;

    void restoreAccountStatus(bool status);

    void createAccount(int accNo, std::string name);
};

#endif
