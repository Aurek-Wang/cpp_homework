#include <iostream>
#include <cstring>
using namespace std;

class MyString {
private:
    char *p;
    int len;

public:
    MyString(char *p = NULL);
    MyString(const MyString &);
    ~MyString();
    void show(); 
};

MyString::MyString(char *str) {
    if (str == NULL) {
        len = 0;
        p = new char[1];
        p[0] = '\0';
    } else {
        len = strlen(str);
        p = new char[len + 1];     
        strcpy(p, str);
    }
}

MyString::MyString(const MyString &s) {
    len = s.len;
    p = new char[len + 1];     
    strcpy(p, s.p);   
}

MyString::~MyString() {
    delete[] p;
}

void MyString::show() {
    string s = "";
    
    for (int i = 0; *(p + i) != '\0'; i++)
        s += *(p + i);
    
    cout << s << endl;
}

int main()
{
	char p[20];
	cin.getline(p, 20);
	MyString s1(p);
	MyString s2(s1);
	s1.show();
	s2.show();

	return 0;
}