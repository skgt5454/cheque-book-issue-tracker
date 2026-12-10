
#include <iostream>
#include <stdexcept>
#include "ChequeBookTracker.h"
#include <fstream>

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

void ChequeBookTracker::saveData() const
{
    ofstream fout("tracker.txt");

    if (!fout)
    {
        cout << "Unable to save data!\n";
        return;
    }

    fout << book.getUsedLeaves() << endl;
    fout << account.getAccountStatus() << endl;

    fout.close();

    cout << "Data saved successfully!\n";
}

void ChequeBookTracker::loadData()
{
    ifstream fin("tracker.txt");

    if (!fin)
    {
        cout << "No previous data found. Starting fresh.\n";
        return;
    }

    int used;
    bool status;

    if (fin >> used >> status)
    {
        book.restoreUsedLeaves(used);
        account.restoreAccountStatus(status);

        cout << "Previous data loaded successfully!\n";
    }

    fin.close();
}

