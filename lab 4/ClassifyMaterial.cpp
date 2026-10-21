#include <iostream> 
#include <iomanip>
#include <string> 
using namespace std;

int main()
{
	double length;
	int type;
	cout << "Enter the rejected length (in cm) : ";
	cin >> length;

	if (length > 0)
	{
		if (length <= 30)
			cout << "Approved to export. ";
		else if (length > 30 && length <= 50)
			cout << "Repair material. ";
		else if (length > 50 && length <= 70)
			cout << "Open selling. ";
		else
			cout << "Recycle to community. ";
	}
	else
		cout << "Invalid Length. ";
	return 0;
}