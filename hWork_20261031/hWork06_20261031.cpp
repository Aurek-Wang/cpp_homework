#include <iostream>
using namespace std;

bool isConsecutiveFour(const int values[ ], int size);

int main()
{
    int n;
    cin >> n;
    const int size = n;
    int values[size];
    for (int i = 0; i < size; i++)
    {
        cin >> values[i];
    }

    if (isConsecutiveFour(values, size))
        cout << "сп";
    else
        cout << "нч";
    
    return 0;
}

bool isConsecutiveFour(const int values[ ], int size)
{
    int n = values[0];
    int counts = 1;

    for (int i = 1; i < size; i++)
    {
        if (values[i] != n)
        {
            n = values[i];
            counts = 1;
        }
        else
        {
            counts += 1;
            if (counts == 4)
                return true;
        }
    }

    return false;
}