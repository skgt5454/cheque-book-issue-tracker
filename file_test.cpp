
#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    // Writing data into file
    ofstream fout("customer.txt");

    fout << "Account Number: 101\n";
    fout << "Customer Name: Rahul\n";
    fout << "Account Status: ACTIVE\n";

    fout.close();

    cout << "Data saved successfully!\n";

    // Reading data from file
    ifstream fin("customer.txt");

    string line;

    cout << "\n----- FILE DATA -----\n";

    while (getline(fin, line))
    {
        cout << line << endl;
    }

    fin.close();

    return 0;
}
