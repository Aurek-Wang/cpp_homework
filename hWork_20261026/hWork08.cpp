#include <iostream>
#include <string>
using namespace std;

int bin2Dec(const string& binaryString);

int main()
{
    string n;
    cin >> n;
    cout << bin2Dec(n);
    return 0;
}

int bin2Dec(const string& binaryString)
{
    int n1 = 0;
    int len = static_cast<int>(binaryString.length());
    for (int i = 0; i < len; i++)
    {
        int n2;
        if (binaryString[i] == '1') n2 = 1;
        else                        n2 = 0;

        for (int j = 0; j < len - 1 - i; j++)
        {
            n2 *= 2;
        }
        n1 += n2;
    }
    return n1;
}