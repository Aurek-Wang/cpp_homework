#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s;
    getline(cin, s);

    int cnt[26] = {0};
    int total = 0;

    for (int i = 0; i < s.length(); i++)
    {
        char c = s[i];
        if (c >= 'A' && c <= 'Z')
        {
            cnt[c - 'A']++;
            total++;
        }
        else if (c >= 'a' && c <= 'z')
        {
            cnt[c - 'a']++;
            total++;
        }
    }

    bool first = true;
    for (int i = 0; i < 26; i++)
    {
        if (cnt[i] > 0)
        {
            if (!first) cout << " ";
            cout << (char)('A' + i) << ":" << (double)cnt[i] / total;
            first = false;
        }
    }
    cout << endl;

    return 0;
}