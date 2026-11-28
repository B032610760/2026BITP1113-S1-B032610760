#include <iostream> 
#include <iomanip>
using namespace std;

void statement();
int getScore();
char findGrade(double);
void displayResult(double);
double getTotal(double);
double total = 0;
int main()
{
    double average;
    int count = 0;
    statement();

    average = getTotal(total) / 5;
    displayResult(average);
    cout << setfill('-') << setw(55) << " " << endl;
    cout << setfill('-') << setw(55) << " " << endl;
    return 0;
}

void statement()
{
    cout << "Find average for 5 score" << endl;
    cout << setfill('-') << setw(55) << " " << endl;
    cout << setfill('-') << setw(55) << " " << endl;

}

int getScore()
{
    int sc;
    do
    {
        cout << "Enter score: ";
        cin >> sc;
        if (sc < 0 || sc >100)
            cout << "!!! INVALID SCORE" << endl;
    } while (sc < 0 || sc>100);

    return sc;
}

char findGrade(double average)
{
    if (average >= 80)
        return 'A';
    else if (average >= 65)
        return 'B';
    else if (average >= 50)
        return 'C';
    else if (average >= 40)
        return 'D';
    else
        return 'F';
}

void displayResult(double average)
{
    cout << "The average score is " << average << endl;
    cout << "The average grade is " << findGrade(average) << endl;
}

double getTotal(double total)
{
    for (int i = 1; i <= 5; i++)
    {
        total += getScore();
    }
    return total;
}

