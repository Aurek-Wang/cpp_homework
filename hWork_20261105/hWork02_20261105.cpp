#include <iostream>
using namespace std;

const int SIZE = 4;
double sumMajorDiagonal(const double m[][SIZE]);

int main()
{
    double m[4][4];
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 4; j++)
            cin >> m[i][j];

    cout << "sum:" << sumMajorDiagonal(m);

    return 0;
}

double sumMajorDiagonal(const double m[][SIZE])
{
    double sum = 0;
    for (int i = 0; i < 4; i++)
        sum += m[i][i];

    return sum;
}