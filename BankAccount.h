
#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include <string>
using namespace std;

class BankAccount
{
private:
    int accountNumber;
    string customerName;
    bool isActive;

public:
    BankAccount(int accNo, string name);

    void closeAccount();

    bool getAccountStatus() const;

    void displayAccount() const;
};

#endif
