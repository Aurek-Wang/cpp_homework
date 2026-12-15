#include <iostream>
using namespace std;

void sort(double& num1, double& num2, double& num3);

int main()
{
    double n1, n2, n3;
    cin >> n1 >> n2 >> n3;
    sort(n1, n2, n3);
    return 0;
}

void sort(double& num1, double& num2, double& num3)
{
    double t;
    if (num1 > num2) {t = num1; num1 = num2; num2 = t;}
    if (num1 > num3) {t = num1; num1 = num3; num3 = t;}
    if (num2 > num3) {t = num2; num2 = num3; num3 = t;}
    cout << num1 << " " << num2 << " " << num3;
}