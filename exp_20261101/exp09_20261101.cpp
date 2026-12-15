#include <iostream>
using namespace std;

int getSum(int n, int m);

int main()
{
    int n, m;
    while (true)
    {
        cin >> n >> m;
        if (n > m)
            cout << "Error";
        else 
        {
            cout << getSum(n, m);
            break;
        }
    }
    return 0;
}

int getSum(int n, int m)
{
    if (n == m) return n;
    return n + getSum(n + 1, m);
}