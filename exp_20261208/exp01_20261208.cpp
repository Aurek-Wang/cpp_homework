/*
设计人员类Person：
（1）数据成员：姓名string name、性别string gender。
（2）成员函数：构造函数、void dispInfo()（输出数据成员）；
从Person类公有派生学生类Student：
（1）新增数据成员：学号(string id)、专业(string major)。
（2）新增成员函数：构造函数、string getId()、string getMajor()、void dispInfo()（输出所有数据成员）。
实现两个类，并编写主函数测试父类和子类之间的函数同名隐藏特性。
提示：string类是C++的标准类，可以用来处理字符串信息，给字符串处理带来巨大的方便。使用方法请参看教材。
用于测试的main( )函数如下（勿修改）：
*/


#include <iostream>
#include <string>
#undef major
using namespace std;

class Person {
    private:
        string name;
        string gender;

    public:
        Person(string na, string ge) : name(na), gender(ge) {}
        void dispInfo();
};

void Person::dispInfo() {
    cout << "姓名：" << name << endl;
    cout << "性别：" << gender << endl;
}

class Student : public Person {
    private:
        string id;
        string major;

    public:
        Student(string na, string ge, string ID, string ma) : Person(na, ge), id(ID), major(ma) {}
        string getId() const {return id;} 
        string getMajor() const {return major;}
        void dispInfo();
};

void Student::dispInfo() {
    Person::dispInfo();
    cout << "学号：" << id << endl;
    cout << "专业：" << major << endl;
}

int main()
{
	string name, gender, id, major;
//	cout << "输入姓名和性别："; 
	cin >> name >> gender;
	Person p(name, gender);
	p.dispInfo();
//	cout << "输入姓名,性别,学号和专业："; 
	cin >> name >> gender >> id >> major;
	Student s(name , gender, id, major);
	s.dispInfo();
	
	return 0;
}