#include <iostream>
using namespace std;

int main()
{
    int list[100];
    int n = 0;
    int x;

    while (n < 100 && cin >> x && x != 0)
    {
        list[n++] = x;
    }

    int occurNum[100];
    int nums[100] = {0};
    int distinct = 0;

    for (int i = 0; i < n; i++)
    {
        int j;
        for (j = 0; j < distinct; j++)
        {
            if (occurNum[j] == list[i])
            {
                nums[j]++;
                break;
            }
        }

        if (j == distinct)
        {
            occurNum[distinct] = list[i];
            nums[distinct] = 1;
            distinct++;
        }
    }

    for (int i = 0; i < distinct; i++)
    {
        if (nums[i] == 1)
            cout << occurNum[i] << " occurs " << nums[i] << " time." << endl;
        else
            cout << occurNum[i] << " occurs " << nums[i] << " times." << endl;
    }

    return 0;
}