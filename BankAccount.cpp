
#include <iostream>
#include "BankAccount.h"

using namespace std;

// Default Constructor
BankAccount::BankAccount()
{
    accountNumber = 0;
    customerName = "";
    isActive = false;
}

// Parameterized Constructor
BankAccount::BankAccount(int accNo, string name)
{
    accountNumber = accNo;
    customerName = name;
    isActive = true;
}

void BankAccount::closeAccount()
{
    isActive = false;
    cout << "Account closed successfully!\n";
}

bool BankAccount::getAccountStatus() const
{
    return isActive;
}

int BankAccount::getAccountNumber() const
{
    return accountNumber;
}

string BankAccount::getCustomerName() const
{
    return customerName;
}

void BankAccount::displayAccount() const
{
    cout << "\n----- ACCOUNT DETAILS -----\n";
    cout << "Account Number: " << accountNumber << endl;
    cout << "Customer Name: " << customerName << endl;

    cout << "Account Status: "
         << (isActive ? "ACTIVE" : "CLOSED") << endl;
}
void BankAccount::restoreAccountStatus(bool status)
{
    isActive = status;
}

void BankAccount::createAccount(int accNo, string name)
{
    accountNumber = accNo;
    customerName = name;
    isActive = true;
}