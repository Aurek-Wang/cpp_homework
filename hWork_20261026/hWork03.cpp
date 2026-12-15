#include <iostream>
using namespace std;

void displaySortedNumbers(double num1,  double num2, double num3);

int main()
{
    double a,b,c;
    cin >> a >> b >>c;
    displaySortedNumbers(a, b, c);
    return 0;
}

void displaySortedNumbers(double num1, double num2, double num3)
{
    double t;
    if (num1 > num2) { t = num1; num1 = num2; num2 = t; }
    if (num1 > num3) { t = num1; num1 = num3; num3 = t; }
    if (num2 > num3) { t = num2; num2 = num3; num3 = t; }

    cout << num1 << " " << num2 << " " << num3 << endl;
}