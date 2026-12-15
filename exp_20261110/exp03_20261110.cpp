#include <iostream>
using namespace std;

int len(int n)
{
    if (n == 0) return 1;
    int m = 0;
    while (n > 0)
    {
        n /= 10;
        m++;
    }
    return m;
}

int main()
{
    int n;
    cin >> n;

    char s[30];
    int L = len(n);

    for (int i = L - 1; i >= 0; i--)
    {
        s[i] = n % 10 + '0';
        n /= 10;
    }
    s[L] = '\0';

    cout << s;
    return 0;
}