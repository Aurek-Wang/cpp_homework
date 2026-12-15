#include <iostream>
using namespace std;

bool isFriend(int n1, int n2);

int main()
{
    int n1, n2;
    cin >> n1 >> n2;
    if (isFriend(n1, n2))
        cout << "友好数";
    else
        cout << "非友好数";
    return 0;
}

bool isFriend(int n1, int n2)
{
    int c1 = 0, c2 = 0;

    for (int i = 1; i < n1; i++)
    {
        if (n1 % i == 0)
            c1 += i;
    }

    for (int i = 1; i < n2; i++)
    {
        if (n2 % i == 0)
            c2 += i;
    }

    if (n1 == c2 && n2 == c1)
        return true;
    else
        return false;
}