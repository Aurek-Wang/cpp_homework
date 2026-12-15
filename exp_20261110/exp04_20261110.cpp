#include <iostream>
using namespace std;

int len(char s[])
{
    int l = 0;
    for (int i = 0; s[i] != '\0'; i++)
        l++;
    return l;
}

int main()
{
    char a[30];
    char b[30];
    int n;
    cin >> a >> b >> n;

    int la = len(a);
    int lb = len(b);

    char c[60] = {'\0'};

    for (int i = 0; i < n - 1; i++)
        c[i] = a[i];

    for (int i = n - 1; i < n - 1 + lb; i++)
        c[i] = b[i - n + 1];

    for (int i = n - 1 + lb; i < la + lb; i++)
        c[i] = a[i - lb];

    c[la + lb] = '\0';
    cout << c;

    return 0;
}