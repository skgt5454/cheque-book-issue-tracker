
#include <iostream>
#include "BankAccount.h"

using namespace std;

int main()
{
    BankAccount accounts[3] = {
        BankAccount(101, "Rahul"),
        BankAccount(102, "Priya"),
        BankAccount(103, "Aman")
    };

    for (int i = 0; i < 3; i++)
    {
        cout << "\nCustomer " << i + 1 << endl;

        accounts[i].displayAccount();
    }

    return 0;
}
