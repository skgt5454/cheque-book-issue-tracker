
#include <iostream>
#include "ChequeBook.h"

using namespace std;

// Default constructor
ChequeBook::ChequeBook()
    : totalLeaves(25)
{
    bookId = 0;
    accountNumber = 0;
    usedLeaves = 0;
    issued = false;
}

// Create a new cheque book
void ChequeBook::createBook(int id, int accNo)
{
    if (issued)
    {
        cout << "This book slot is already occupied!\n";
        return;
    }

    bookId = id;
    accountNumber = accNo;
    usedLeaves = 0;
    issued = true;
}

// Use leaves
void ChequeBook::useLeaves(int count)
{
    if (!issued)
    {
        cout << "No cheque book issued!\n";
        return;
    }

    if (count <= 0 || count > remainingLeaves())
    {
        cout << "Invalid number of leaves!\n";
        return;
    }

    usedLeaves += count;

    cout << count << " leaves used successfully!\n";
}

// Remaining leaves
int ChequeBook::remainingLeaves() const
{
    return totalLeaves - usedLeaves;
}

int ChequeBook::getUsedLeaves() const
{
    return usedLeaves;
}

int ChequeBook::getBookId() const
{
    return bookId;
}

int ChequeBook::getAccountNumber() const
{
    return accountNumber;
}

bool ChequeBook::isIssued() const
{
    return issued;
}

void ChequeBook::restoreUsedLeaves(int count)
{
    if (count >= 0 && count <= totalLeaves)
    {
        usedLeaves = count;
    }
}

void ChequeBook::displayDetails() const
{
    if (!issued)
        return;

    cout << "\n----- CHEQUE BOOK DETAILS -----\n";
    cout << "Book ID: " << bookId << endl;
    cout << "Account Number: " << accountNumber << endl;
    cout << "Total Leaves: " << totalLeaves << endl;
    cout << "Used Leaves: " << usedLeaves << endl;
    cout << "Remaining Leaves: " << remainingLeaves() << endl;
}
