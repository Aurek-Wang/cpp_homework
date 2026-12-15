#include <iostream>
using namespace std;

bool strictlyEqual(const int list1[ ], const int list2[ ], int size);

int main()
{
    int n;
    cin >> n;
    const int size = n;
    int list1[size], list2[size];

    for (int i = 0; i < size; i++)
        cin >> list1[i];
    
    for (int i = 0; i < size; i++)
        cin >> list2[i];

    if (strictlyEqual(list1, list2, size))
        cout << "严格相同";
    else 
        cout << "非严格相同";

    return 0;
}

bool strictlyEqual(const int list1[ ], const int list2[ ], int size)
{
    for (int i = 0; i < size; i++)
    {
        if (list1[i] != list2[i])
            return false;
    }
    return true;
}