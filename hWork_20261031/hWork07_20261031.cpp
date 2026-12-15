#include <iostream>
using namespace std;

bool isSorted(const int list[ ], int size);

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

    if (isSorted(values, size))
        cout << "ÒÑÅÅÐò";
    else
        cout << "Î´ÅÅÐò";
    
    return 0;
}

bool isSorted(const int list[ ], int size)
{
    int n = list[0];

    for (int i = 1; i < size; i++)
    {
        if (n <= list[i])
            n = list[i];
        else
            return false;   
    }
    return true;
}