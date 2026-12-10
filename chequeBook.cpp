#include <iostream>
#include "ChequeBook.h"
using namespace std;

// Constructor
ChequeBook::ChequeBook(int total) : totalLeaves(total)
{
    usedLeaves = 0;
}

// Use cheque leaves
void ChequeBook::useLeaves(int count)
{
    if (count <= 0)
    {
        cout << "Invalid number of leaves!\n";
        return;
    }

    if (count > remainingLeaves())
    {
        cout << "Not enough leaves available!\n";
        return;
    }

    usedLeaves += count;

    cout << count << " leaves used successfully!\n";
}

// Calculate remaining leaves
int ChequeBook::remainingLeaves() const
{
    return totalLeaves - usedLeaves;
}

// Display details
void ChequeBook::displayDetails() const
{
    cout << "\n----- CHEQUE BOOK DETAILS -----\n";
    cout << "Total Leaves: " << totalLeaves << endl;
    cout << "Used Leaves: " << usedLeaves << endl;
    cout << "Remaining Leaves: " << remainingLeaves() << endl;
}

int ChequeBook::getUsedLeaves() const
{
    return usedLeaves;
}

void ChequeBook::restoreUsedLeaves(int count)
{
    if (count >= 0 && count <= totalLeaves)
    {
        usedLeaves = count;
    }
}
