
#ifndef CHEQUEBOOKTRACKER_H
#define CHEQUEBOOKTRACKER_H

#include "BankAccount.h"
#include "ChequeBook.h"

class ChequeBookTracker
{
private:
    BankAccount account;
    ChequeBook book;

public:
    ChequeBookTracker(
        int accNo,
        string name,
        int totalLeaves
    );

    void issueNewBook();

    void useChequeLeaves(int count);

    void displayStatus() const;

    void closeBankAccount();
};

#endif
