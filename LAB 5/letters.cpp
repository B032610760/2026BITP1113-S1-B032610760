#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    int row, column;
    char letter;
    for (int count = 1; count != 0; count++)
    {
        cout << "Enter your favourite letter: ";
        cin >> letter;
        cout << "Enter the row number (0 to exit) : ";
        cin >> row;
        if (row == 0)
        {
            cout << "Program terminated." << endl;
            break;
        }
        cout << "Enter the column number (column >= row) : ";
        cin >> column;

        for (int i = 1; i < row + 1; i++)
        {
            for (int j = 1;j < column - i + 2;j++)
            {
                cout << letter << "";
            }
            cout << endl;
        }
     cout << endl;
   }
   return 0;
}
