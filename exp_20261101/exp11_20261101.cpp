#include <iostream>
using namespace std;

const double PI  = 3.14159;
const double EPS = 1e-8;

double myCos(double x)
{
    double rad = x * PI / 180.0;

    double term = 1.0;
    double sum  = 1.0;
    int k = 1;

    while (true)
    {
        term = term * (-rad * rad) / ((2.0 * k - 1.0) * (2.0 * k));

        if (term < EPS && term > -EPS)
            break;

        sum += term;
        k++;
    }

    return sum;
}

int main()
{
    double x;
    cin >> x;
    cout << myCos(x) << endl;
    return 0;
}