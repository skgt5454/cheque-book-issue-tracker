
#include <iostream>
#include "BankAccount.h"

using namespace std;

// Constructor
BankAccount::BankAccount(int accNo, string name)
{
    accountNumber = accNo;
    customerName = name;
    isActive = true;
}

// Close bank account
void BankAccount::closeAccount()
{
    isActive = false;
    cout << "Account closed successfully!\n";
}

// Check account status
bool BankAccount::getAccountStatus() const
{
    return isActive;
}

// Display account details
void BankAccount::displayAccount() const
{
    cout << "\n----- ACCOUNT DETAILS -----\n";

    cout << "Account Number: " << accountNumber << endl;
    cout << "Customer Name: " << customerName << endl;

    if (isActive)
        cout << "Account Status: ACTIVE\n";
    else
        cout << "Account Status: CLOSED\n";
}
