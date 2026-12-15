#include <iostream>
using namespace std;

void reverse(int number);

int main()
{
    int n;
    cin >> n;
    reverse(n);
    return 0;
}

void reverse(int number)
{
    int j = 0;
    while (number > 0)
    {
        j = j * 10 + number % 10;
        number /= 10;
    }
    cout << j << endl;
}