#include <iostream>
using namespace std;

void statistics(int *pdata, int count, double *result)
{
    int *a = new int[count];
    for (int i = 0; i < count; ++i)
        a[i] = pdata[i];

    for (int i = 0; i < count - 1; ++i)
    {
        int minIndex = i;
        for (int j = i + 1; j < count; ++j)
        {
            if (a[j] < a[minIndex])
                minIndex = j;
        }
        if (minIndex != i)
        {
            int temp = a[i];
            a[i] = a[minIndex];
            a[minIndex] = temp;
        }
    }

    double sum = 0;
    for (int i = 0; i < count; ++i)
        sum += pdata[i];
    result[0] = sum / count;

    if (count % 2 == 1)
        result[1] = a[count / 2];
    else
        result[1] = (a[count / 2 - 1] + a[count / 2]) / 2.0;

    int mode = a[0];
    int maxCount = 0;
    int i = 0;
    while (i < count)
    {
        int j = i;
        while (j < count && a[j] == a[i])
            ++j;
        int currentCount = j - i;
        if (currentCount > maxCount)
        {
            maxCount = currentCount;
            mode = a[i];
        }
        i = j;
    }
    result[2] = mode;

    delete[] a;
}

int main()
{
    int data[9];
    for (int i = 0; i < 9; ++i)
        cin >> data[i];

    double result[3];
    statistics(data, 9, result);

    cout << result[0] << " " << result[1] << " " << result[2] << endl;

    return 0;
}