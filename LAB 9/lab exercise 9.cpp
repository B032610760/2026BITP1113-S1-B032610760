#include <iostream>
using namespace std;

int main()
{
	char grade = 'A';
	int gradeinput[5];

	for (int i = 0; i < 5;i++)
	{
		cout << "Enter number of grade " << grade << " students: ";
		cin >> gradeinput[i];
		grade++;
	}
	
	cout << "\n-----GRAPH:NUMBER OF STUDENTS BASED ON GRADE-----\n";

	grade = 'A';

	for (int i = 0; i< 5; i++)
	{
		cout << "Grade " << grade << " | ";

		for (int j = 0;j < gradeinput[i];j++)
		{
			cout << "* ";
		}
		cout << gradeinput[i] << endl;

		grade++;
	}
	return 0;
}