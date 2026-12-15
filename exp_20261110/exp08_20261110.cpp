#include <iostream>
#include <cstring>
using namespace std;

char* strtran(const char* s)
{
    int len = strlen(s);
    char* r = new char[len + 1];
    for (int i = 0; i <= len; ++i)
    {
        char c = s[i];
        if (c >= 'a' && c <= 'z')
            r[i] = c - 'a' + 'A';
        else if (c >= 'A' && c <= 'Z')
            r[i] = c - 'A' + 'a';
        else
            r[i] = c;
    }
    return r;
}

int main()
{
    char buf[100];
    cin.getline(buf, 100);
    char* p = strtran(buf);
    cout << p << endl;
    delete[] p;
    return 0;
}