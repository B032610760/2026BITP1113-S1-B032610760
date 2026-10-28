#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int multiplier, multiplicand, product;  //declare  variables
    cout << "Set the maximum multiplier: ";
    cin >> multiplier;
    cout << "Set the multiplicand: ";
    cin >> multiplicand;

    cout << setfill('-') << setw(40) << " " << endl;
    cout << "\t\t" << multiplicand << " Times Table " << endl;
    cout << setfill('-') << setw(40) << " " << endl;


    for (int count = 1; count <= multiplier; count++) // for loop
    {
        product = count * multiplicand;
        cout << "\t\t " << count << " X " << multiplicand << " = " << product << endl;
    }

    return 0;
}
