#include <iostream>
#include <string>
using namespace std;

string prefix(const string& s1,  const string& s2);

int main()
{
    string str01,str02;
    getline(cin,str01);
    getline(cin,str02);
    cout << prefix(str01, str02);
    return 0;
}

string prefix(const string& s1,  const string& s2)
{
    int len01 = s1.length(), len02 = s2.length();
    string comSection;
    if (s1[0] != s2[0])
    {
        return "无公共前缀";
    }
    for (int i = 0; i <= len01 && i <= len02; i++)
    {
        if (s1[i] != s2[i]) break;
        comSection += s1[i];
    }
    return "公共前缀是" + comSection;
}