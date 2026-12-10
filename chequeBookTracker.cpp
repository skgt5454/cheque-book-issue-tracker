#include <iostream>
#include <stdexcept>
#include "ChequeBookTracker.h"
#include <fstream>

using namespace std;

// Default constructor
ChequeBookTracker::ChequeBookTracker()
{
    accountCount = 0;
    bookCount = 0;
}

// Find account using account number
int ChequeBookTracker::findAccount(int accNo) const
{
    for (int i = 0; i < accountCount; i++)
    {
        if (accounts[i].getAccountNumber() == accNo)
        {
            return i;
        }
    }

    return -1;
}

// Find latest cheque book of an account
int ChequeBookTracker::findLatestBook(int accNo) const
{
    for (int i = bookCount - 1; i >= 0; i--)
    {
        if (books[i].getAccountNumber() == accNo)
        {
            return i;
        }
    }

    return -1;
}

// Register new customer
void ChequeBookTracker::registerAccount(int accNo, string name)
{
    try
    {
        if (accountCount >= MAX_ACCOUNTS)
        {
            throw runtime_error("Maximum account limit reached!");
        }

        if (findAccount(accNo) != -1)
        {
            throw runtime_error("Account already exists!");
        }

        accounts[accountCount].createAccount(accNo, name);

        accountCount++;

        cout << "Account registered successfully!\n";
    }
    catch (const exception& e)
    {
        cout << "ERROR: " << e.what() << endl;
    }
}

// Issue new cheque book
void ChequeBookTracker::issueNewBook(int accNo)
{
    try
    {
        int index = findAccount(accNo);

        if (index == -1)
        {
            throw runtime_error("Account not found!");
        }

        if (!accounts[index].getAccountStatus())
        {
            throw runtime_error("Account is closed!");
        }

        int previousBook = findLatestBook(accNo);

        if (previousBook != -1 &&
            books[previousBook].remainingLeaves() > 0)
        {
            throw runtime_error(
                "Previous book still has remaining leaves!"
            );
        }

        if (bookCount >= MAX_BOOKS)
        {
            throw runtime_error("Maximum cheque book limit reached!");
        }

        int newBookId = bookCount + 1;

        books[bookCount].createBook(newBookId, accNo);

        bookCount++;

        cout << "New cheque book issued successfully!\n";
        cout << "Book ID: " << newBookId << endl;
    }
    catch (const exception& e)
    {
        cout << "ERROR: " << e.what() << endl;
    }
}

// Use cheque leaves
void ChequeBookTracker::useChequeLeaves(int accNo, int count)
{
    int index = findAccount(accNo);

    if (index == -1)
    {
        cout << "Account not found!\n";
        return;
    }

    if (!accounts[index].getAccountStatus())
    {
        cout << "Account is closed!\n";
        return;
    }

    int bookIndex = findLatestBook(accNo);

    if (bookIndex == -1)
    {
        cout << "No cheque book issued!\n";
        return;
    }

    books[bookIndex].useLeaves(count);
}

// Close bank account
void ChequeBookTracker::closeBankAccount(int accNo)
{
    int index = findAccount(accNo);

    if (index == -1)
    {
        cout << "Account not found!\n";
        return;
    }

    accounts[index].closeAccount();
}

// Display all accounts and books
void ChequeBookTracker::displayStatus() const
{
    cout << "\n========== ALL BANK ACCOUNTS ==========\n";

    for (int i = 0; i < accountCount; i++)
    {
        accounts[i].displayAccount();
    }

    cout << "\n========== ALL CHEQUE BOOKS ==========\n";

    for (int i = 0; i < bookCount; i++)
    {
        books[i].displayDetails();
    }
}

// Save data
void ChequeBookTracker::saveData() const
{
    ofstream fout("tracker.txt");

    if (!fout)
    {
        cout << "Unable to save data!\n";
        return;
    }

    fout << accountCount << endl;

    for (int i = 0; i < accountCount; i++)
    {
        fout << accounts[i].getAccountNumber() << endl;
        fout << accounts[i].getCustomerName() << endl;
        fout << accounts[i].getAccountStatus() << endl;
    }

    fout << bookCount << endl;

    for (int i = 0; i < bookCount; i++)
    {
        fout << books[i].getBookId() << endl;
        fout << books[i].getAccountNumber() << endl;
        fout << books[i].getUsedLeaves() << endl;
    }

    fout.close();

    cout << "Data saved successfully!\n";
}

// Load data
void ChequeBookTracker::loadData()
{
    ifstream fin("tracker.txt");

    if (!fin)
    {
        cout << "No previous data found. Starting fresh.\n";
        return;
    }

    int accNo, status;
    string name;

    if (!(fin >> accountCount))
{
    cout << "Invalid saved data!\n";
    return;
}

fin.ignore();

    if (accountCount < 0 || accountCount > MAX_ACCOUNTS)
    {
        accountCount = 0;
        bookCount = 0;
        cout << "Invalid saved account data!\n";
        return;
    }

    for (int i = 0; i < accountCount; i++)
    {
        fin >> accNo;
        fin.ignore();

        getline(fin, name);

        fin >> status;

        accounts[i].createAccount(accNo, name);
        accounts[i].restoreAccountStatus(status != 0);
    }

    fin >> bookCount;

    if (bookCount < 0 || bookCount > MAX_BOOKS)
    {
        accountCount = 0;
        bookCount = 0;
        cout << "Invalid saved book data!\n";
        return;
    }

    for (int i = 0; i < bookCount; i++)
    {
        int id, bookAccNo, used;

        fin >> id >> bookAccNo >> used;

        books[i].createBook(id, bookAccNo);
        books[i].restoreUsedLeaves(used);
    }

    if (!fin)
    {
        accountCount = 0;
        bookCount = 0;
        cout << "Saved data is incomplete or invalid!\n";
        return;
    }

    fin.close();

    cout << "Previous data loaded successfully!\n";
}
