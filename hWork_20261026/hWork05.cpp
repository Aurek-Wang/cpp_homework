#include <iostream>
#include <iomanip>
using namespace std;

void printMatrix(int n);

int main()
{
    int n;
    cin >> n;
    printMatrix(n);
    return 0;
}

void printMatrix(int n)
{
    cout << left;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout << setw(6) << n;
        }
        cout << endl;
    }
}