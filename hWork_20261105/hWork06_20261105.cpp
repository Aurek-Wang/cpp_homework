#include <iostream>
using namespace std;

int main()
{
    int m[4][4];
    int row[4];
    int col[4];
    int i, j;

    for (i = 0; i < 4; i++)
        for (j = 0; j < 4; j++)
            cin >> m[i][j];

    for (i = 0; i < 4; i++)
        row[i] = 0;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            if (m[i][j] == 1)
                row[i] = row[i] + 1;
        }
    }

    for (j = 0; j < 4; j++)
        col[j] = 0;
    for (j = 0; j < 4; j++)
    {
        for (i = 0; i < 4; i++)
        {
            if (m[i][j] == 1)
                col[j] = col[j] + 1;
        }
    }

    int max = row[0];
    int maxi = 0;
    for (i = 1; i < 4; i++)
    {
        if (row[i] > max)
        {
            max = row[i];
            maxi = i;
        }
    }

    int max2 = col[0];
    int maxj = 0;
    for (j = 1; j < 4; j++)
    {
        if (col[j] > max2)
        {
            max2 = col[j];
            maxj = j;
        }
    }

    cout << "数字一最多的行" << maxi << endl;
    cout << "数字一最多的列" << maxj << endl;
    return 0;
}
