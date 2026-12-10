
#ifndef CHEQUEBOOKTRACKER_H
#define CHEQUEBOOKTRACKER_H

#include <string>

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
        std::string name,
        int totalLeaves
    );

    void issueNewBook();

    void useChequeLeaves(int count);

    void displayStatus() const;

    void closeBankAccount();

    void saveData() const;
    
    void loadData();
};

#endif
