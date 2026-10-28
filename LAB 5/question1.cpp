#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

int main()
{
	int num1, num2, userAns, actAns; //declare variable
	char choice;

	do {
		int count = 0;
		srand(time(0)); // initialize random number generator

		num1 = rand() % 10 + 1;
		num2 = rand() % 10 + 1;

		do {
			// display question & answer from user
			cout << "What is the answer of ";
			cout << num1 << " X " << num2 << " ? : ";
			cin >> userAns;

			//compare answer 
			actAns = num1 * num2;

			if (userAns == actAns)
			{
				cout << "Congratulations.";
			}
			else
			{
				cout << "That's not the answer. " << endl;
				count++;
			}
			if (count == 2)
			{
				cout << "The correct asnwer is " << actAns;
			}
		} while (count < 2 && userAns != actAns);



		cout << "\nDo you want to continue ? (Y|N) : ";
		cin >> choice;
		cout << endl;
	} while (choice == 'Y');
	return 0;
}
