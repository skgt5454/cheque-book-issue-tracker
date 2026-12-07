#include <iostream>
#include "ChequeBook.h"
using namespace std;

int main()
{
    ChequeBook book(25);

    int choice, count;

    do
    {
        cout << "\n===== CHEQUE BOOK TRACKER =====\n";
        cout << "1. Use Leaves\n";
        cout << "2. Check Remaining Leaves\n";
        cout << "3. Display Details\n";
        cout << "4. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter leaves to use: ";
                cin >> count;
                book.useLeaves(count);
                break;

            case 2:
                cout << "Remaining Leaves: "
                     << book.remainingLeaves() << endl;
                break;

            case 3:
                book.displayDetails();
                break;

            case 4:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}
