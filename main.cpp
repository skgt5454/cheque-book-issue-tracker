
#include <iostream>
#include "ChequeBookTracker.h"

using namespace std;

int main()
{
    ChequeBookTracker tracker;

    // Load previously saved data
    tracker.loadData();

    int choice;
    int accNo;
    int count;
    string name;

    do
    {
        cout << "\n========== CHEQUE BOOK TRACKER ==========\n";
        cout << "1. Register New Customer\n";
        cout << "2. Issue New Cheque Book\n";
        cout << "3. Use Cheque Leaves\n";
        cout << "4. Display All Accounts and Books\n";
        cout << "5. Close Bank Account\n";
        cout << "6. Save Data\n";
        cout << "7. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter Account Number: ";
                cin >> accNo;

                cout << "Enter Customer Name: ";
                cin.ignore();
                getline(cin, name);

                tracker.registerAccount(accNo, name);
                break;

            case 2:
                cout << "Enter Account Number: ";
                cin >> accNo;

                tracker.issueNewBook(accNo);
                break;

            case 3:
                cout << "Enter Account Number: ";
                cin >> accNo;

                cout << "Enter number of leaves to use: ";
                cin >> count;

                tracker.useChequeLeaves(accNo, count);
                break;

            case 4:
                tracker.displayStatus();
                break;

            case 5:
                cout << "Enter Account Number: ";
                cin >> accNo;

                tracker.closeBankAccount(accNo);
                break;

            case 6:
                tracker.saveData();
                break;

            case 7:
                tracker.saveData();
                cout << "Thank you for using Cheque Book Tracker!\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 7);

    return 0;
}
