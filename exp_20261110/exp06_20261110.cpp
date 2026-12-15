#include <iostream>
#include <string>
using namespace std;

bool isPalindrome(const string &s)
{
    string t;
    int n = (int)s.size();
    for (int i = 0; i < n; ++i)
    {
        char c = s[i];
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
        {
            if (c >= 'A' && c <= 'Z')
            {
                c = c - 'A' + 'a';
            }
            t += c;
       }
    }
    int i = 0;
    int j = (int)t.size() - 1;
    while (i < j)
    {
        if (t[i] != t[j]) return false;
        ++i;
        --j;
    }
    return true;
}

int main()
{
    string s;
    getline(cin, s);
    if (isPalindrome(s))
        cout << "是回文" << endl;
    else
        cout << "非回文" << endl;
    return 0;
}