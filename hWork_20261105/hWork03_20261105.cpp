#include <iostream>
using namespace std;

const int SIZE = 4;

bool sameRow(const int m[SIZE][SIZE]);
bool sameColumn(const int m[SIZE][SIZE]);
bool sameDiagonal(const int m[SIZE][SIZE]);
bool sameSubDiagonal(const int m[SIZE][SIZE]);

int main()
{
    int m[SIZE][SIZE];

    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++)
            cin >> m[i][j];

    bool row = sameRow(m);
    bool column = sameColumn(m);
    bool diagonal = sameDiagonal(m);
    bool subDiagonal = sameSubDiagonal(m);

    if (!row)
        cout << "No same numbers on the same row" << endl;
    if (!column)
        cout << "No same numbers on the same column" << endl;
    if (!diagonal)
        cout << "No same numbers on the same diagonal" << endl;
    if (!subDiagonal)
        cout << "No same numbers on the same subdiagonal" << endl;

    return 0;
}

bool sameRow(const int m[SIZE][SIZE])
{
    bool found = false;

    for (int i = 0; i < SIZE; i++)
    {
        int n = m[i][0];
        bool allSame = true;

        for (int j = 1; j < SIZE; j++)
        {
            if (n != m[i][j])
            {
                allSame = false;
                break;
            }
        }

        if (allSame)
        {
            cout << "All " << n << "'s on row " << i << endl;
            found = true;
        }
    }

    return found;
}

bool sameColumn(const int m[SIZE][SIZE])
{
    bool found = false;

    for (int i = 0; i < SIZE; i++)
    {
        int n = m[0][i];
        bool allSame = true;

        for (int j = 1; j < SIZE; j++)
        {
            if (n != m[j][i])
            {
                allSame = false;
                break;
            }
        }

        if (allSame)
        {
            cout << "All " << n << "'s on column " << i << endl;
            found = true;
        }
    }

    return found;
}

bool sameDiagonal(const int m[SIZE][SIZE])
{
    int n = m[0][0];
    bool allSame = true;

    for (int i = 1; i < SIZE; i++)
    {
        if (n != m[i][i])
        {
            allSame = false;
            break;
        }
    }

    if (allSame)
    {
        cout << "All " << n << "'s on major diagonal" << endl;
        return true;
    }

    return false;
}

bool sameSubDiagonal(const int m[SIZE][SIZE])
{
    int n = m[0][SIZE - 1];
    bool allSame = true;

    for (int i = 1; i < SIZE; i++)
    {
        if (n != m[i][SIZE - 1 - i])
        {
            allSame = false;
            break;
        }
    }

    if (allSame)
    {
        cout << "All " << n << "'s on sub-diagonal" << endl;
        return true;
    }

    return false;
}