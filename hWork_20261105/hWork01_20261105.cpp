#include <iostream>
using namespace std;

const int SIZE = 4;
double sumColumn(const double m[][SIZE], int rowSize, int columnIndex);

int main()
{
    double m[3][4];
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 4; j++)
            cin >> m[i][j];

    for (int i = 0; i < 4; i++)
        cout << i << ":" << sumColumn(m, 3, i) << endl;

    return 0;
}

double sumColumn(const double m[][SIZE], int rowSize, int columnIndex)
{
    int sum = 0;
    for (int i = 0; i < rowSize; i++)
    {
        sum += m[i][columnIndex];
    }
    return sum;
}