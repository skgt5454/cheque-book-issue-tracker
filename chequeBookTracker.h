
#ifndef CHEQUEBOOKTRACKER_H
#define CHEQUEBOOKTRACKER_H

#include <string>
#include "BankAccount.h"
#include "ChequeBook.h"

class ChequeBookTracker
{
private:
    static const int MAX_ACCOUNTS = 10;
    static const int MAX_BOOKS = 50;

    BankAccount accounts[MAX_ACCOUNTS];
    ChequeBook books[MAX_BOOKS];

    int accountCount;
    int bookCount;

    int findAccount(int accNo) const;
    int findLatestBook(int accNo) const;

public:
    ChequeBookTracker();

    void registerAccount(int accNo, std::string name);
    void issueNewBook(int accNo);
    void useChequeLeaves(int accNo, int count);
    void closeBankAccount(int accNo);
    void displayStatus() const;
    void saveData() const;
    void loadData();
};

#endif
