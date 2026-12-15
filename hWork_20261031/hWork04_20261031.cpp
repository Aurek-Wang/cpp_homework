#include <iostream>
using namespace std;

int indexOfSmallestElement(int array[ ], int size)
{
    int min = array[0];
    int indexOfMin = 0;
    for (int i = 1; i < size; i++)
    {
        if (array[i] < min)
        {
            min = array[i];
            indexOfMin = i;
        }
    }
    return indexOfMin;
}

int main()
{
    const int size = 10;
    int values[size];

    for (int i = 0; i < size; i++)
      cin >> values[i];

    cout << indexOfSmallestElement(values, size);
    return 0;
}