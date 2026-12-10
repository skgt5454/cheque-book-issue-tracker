
#include <iostream>
#include "ChequeBookTracker.h"

using namespace std;

int main()
{
    ChequeBookTracker tracker(
        101,
        "Rahul",
        25
    );
    tracker.loadData();

    int choice, count;

    do
    {
        cout << "\n===== CHEQUE BOOK TRACKER =====\n";
        cout << "1. Use Cheque Leaves\n";
        cout << "2. Issue New Cheque Book\n";
        cout << "3. Display Status\n";
        cout << "4. Close Account\n";
        cout << "5. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter leaves to use: ";
                cin >> count;
                tracker.useChequeLeaves(count);
                break;

            case 2:
                tracker.issueNewBook();
                break;

            case 3:
                tracker.displayStatus();
                break;

            case 4:
                tracker.closeBankAccount();
                break;

            case 5:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }
        tracker.saveData();

    }
     while (choice != 5);

    return 0;
}
