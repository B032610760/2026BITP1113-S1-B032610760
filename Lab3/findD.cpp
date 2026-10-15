#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
	double d; int a, b, c;
	cout << "Enter value a , b and c : " << endl;
	cin >> a >> b >> c;
	d = (-b + sqrt(pow(b, 2) - (4 * a * c))) / (2 * a);
	cout << "d = " << d;
	return 0;

}
