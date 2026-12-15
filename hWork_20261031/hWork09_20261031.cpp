#include <iostream>
using namespace std;

int main()
{
    int list1[10], list2[10], list3[10];
    int n = 0;

    for (int i = 0; i < 10; i++)
        cin >> list1[i];
    for (int i = 0; i < 10; i++)
        cin >> list2[i];

    for (int i = 0; i < 10; i++)
    {
        bool s = true;
        for (int j = 0; j < 10 && s; j++)
        {
            if (list1[i] == list2[j] && s)
            {
                for (int m = 0; m < n; m++)
                {
                    if (list3[m] == list1[i])
                    {
                        s = false;
                        break;
                    }
                }
                if (s)
                {
                list3[n] = list1[i];
                n++;
                break;
                }
            }
        }
    }

    for (int i = 0; i < n; i++)
        cout << list3[i] << " ";

    return 0;
}