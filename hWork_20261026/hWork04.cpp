#include <iostream>
using namespace std;

int numberOfDaysInYear(int year);

int main()
{
    for (int i = 2015; i <= 2025; i++)
    {
        cout << i << ":" << numberOfDaysInYear(i) << endl;
    }
    return 0;
}

int numberOfDaysInYear(int year)
{
    bool isLeapyear = ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0);
    if (isLeapyear)
    {
        return 366;
    }
    else
    {
        return 365;
    }
}