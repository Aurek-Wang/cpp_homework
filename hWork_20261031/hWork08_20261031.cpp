#include <iostream>
using namespace std;

int countLetters(const char s[])
{
    int count = 0;
    for (int i = 0; s[i] != '\0'; i++)
    {
        if ((s[i] >= 'A' && s[i] <= 'Z') || (s[i] >= 'a' && s[i] <= 'z'))
            count++;
    }
    return count;
}

int main()
{
    char s[80];
    cin.getline(s, 80);
    cout << countLetters(s) << endl;
    return 0;
}