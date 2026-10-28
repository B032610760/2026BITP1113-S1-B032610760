#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

int main()
{
    int num1, num2, userAns, actAns; //declare variable
    char choice;
    do // do..while loop
    {
        srand(time(0)); // initialize random number generator

        num1 = rand() % 10 + 1;
        num2 = rand() % 10 + 1;

        // display question & answer from user
        cout << "What is the answer of ";
        cout << num1 << " X " << num2 << " ? : ";
        cin >> userAns;

        //compare answer 
        actAns = num1 * num2;

        if (userAns == actAns)
        {
            cout << "Congratuations.";
        }
        else
        {
            cout << "The correct asnwer is " << actAns;
        }

        cout << "\nDo you want to continue ? (Y|N) : ";
        cin >> choice;
    } while (choice == 'Y');
    return 0;
}
