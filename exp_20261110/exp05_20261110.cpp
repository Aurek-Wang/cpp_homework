#include <iostream>
using namespace std;

bool isRightID(const char id[])
{
    int len = 0;
    while (id[len] != '\0')
        len++;

    if (len != 18)
        return false;

    const int weight[17] ={7, 9, 10, 5, 8, 4, 2, 1, 6, 3,7, 9, 10, 5, 8, 4, 2};
    const char check[11] = {'1', '0', 'X', '9', '8', '7','6', '5', '4', '3', '2'};

    int sum = 0;

    for (int i = 0; i < 17; ++i)
    {
        if (id[i] < '0' || id[i] > '9')
            return false;
        sum += (id[i] - '0') * weight[i];
    }

    char last = id[17];
    if (!((last >= '0' && last <= '9') || last == 'X' || last == 'x'))
        return false;

    if (last == 'x')
        last = 'X';

    return last == check[sum % 11];
}

int main()
{
    char ID[100];
    cin >> ID;

    if (isRightID(ID))
        cout << "有效";
    else
        cout << "无效";

    return 0;
}