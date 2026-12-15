#include <iostream>
using namespace std;

int main()
{
    int value[10];
    int n = 0;
    int x;

    for (int i = 0; i < 10; i++)
    {
        cin >> x;
        bool found = false;

        for (int j = 0; j < n; j++)
        {
            if (value[j] == x)
            {
                found = true;
                break;
            }
        }

        if (!found)
        {
            value[n] = x;
            n++;
        }
    }

    for (int i = 0; i < n; i++)
        cout << value[i] << " ";

    return 0;
}