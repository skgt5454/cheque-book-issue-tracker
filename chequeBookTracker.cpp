
#include <iostream>
#include <stdexcept>
#include "ChequeBookTracker.h"

using namespace std;

ChequeBookTracker::ChequeBookTracker(
    int accNo,
    string name,
    int totalLeaves
)
    : account(accNo, name),
      book(totalLeaves)
{
}

void ChequeBookTracker::issueNewBook()
{
    try
    {
        if (!account.getAccountStatus())
        {
            throw runtime_error("Account is closed!");
        }

        if (book.remainingLeaves() > 0)
        {
            throw runtime_error(
                "Previous book has remaining leaves!"
            );
        }

        cout << "New cheque book issued successfully!\n";
    }
    catch (const exception& e)
    {
        cout << "ERROR: " << e.what() << endl;
    }
}

void ChequeBookTracker::useChequeLeaves(int count)
{
    book.useLeaves(count);
}

void ChequeBookTracker::displayStatus() const
{
    account.displayAccount();
    book.displayDetails();
}

void ChequeBookTracker::closeBankAccount()
{
    account.closeAccount();
}
