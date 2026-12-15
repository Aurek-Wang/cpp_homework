#include <iostream>
using namespace std;

int sumDgits(long n);

int main()
{
    long n;
    cin >> n;
    cout << sumDgits(n);
    return 0;
}

int sumDgits(long n)
{
    int sum = 0;
    while (n > 0)
    {
        sum = sum + n % 10;
        n /= 10;
    }
    return sum;
}