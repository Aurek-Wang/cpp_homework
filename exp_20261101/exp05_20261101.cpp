#include <iostream>
#include <iomanip>
using namespace std;

bool isPalindromes(const int n);

int main()
{
    int n, counts = 0;
    cin >> n;
    for (int i = 0; i <= n; i++)
    {
        cout << left;
        if (isPalindromes(i))
        {
            cout << setw(5) << i;
            counts++;
            if (counts != 0 && counts % 10 == 0)
            cout << endl;
        }
    }
    return 0;
}

bool isPalindromes(const int n)
{
    int nN = 0, j = n;
    while (j > 0)
    {
        nN = nN * 10 + j % 10;
        j /= 10;
    }

    if (n == nN && n > 10) return true;
    else return false;
}