#include <iostream>
#include <string>
using namespace std;

string swapCase(const string& s);

int main()
{
    string str;
    getline(cin, str);
    cout << swapCase(str);
}

string swapCase(const string& s)
{
    int len = s.length();
    string nS;

    for (int i = 0; i < len; i++)
    {
        if (s[i] >= 65 && s[i] <= 90)
        {
            nS += s[i] + 32;
            continue;
        }
        if (s[i] >= 97 && s[i] <= 122)
        {
            nS += s[i] - 32;
            continue;
        }
        nS += s[i];
    }

    return nS;
}