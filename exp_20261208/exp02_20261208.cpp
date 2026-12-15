/*
从第1题的Person类公有派生助教类Assistant，增加数据成员：工资(double salary)，
用虚基类方法设计出学生助教类StudentAssistant（多继承Assistant类和Student类）。
每个类中均重新设计构造函数、函数void dispInfo()用以输出该类对象全部数据成员。
实现各个类并编写主函数测试之。
用于测试的main( )函数如下（勿修改）：
*/


#include <iostream>
#include <string>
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
};

class Student : virtual public Person {
    protected:
        string id;
        string major;

    public:
        Student(string na, string ge, string id, string major)
            : Person(na, ge), id(id), major(major) {}

        void dispInfo() {
            Person::dispInfo();
            cout << "学号：" << id << endl;
            cout << "专业：" << major << endl;
        }
};

class Assistant : virtual public Person {
    protected:
        double salary;

    public:
        Assistant(string na, string ge, double salary)
            : Person(na, ge), salary(salary) {}

        void dispInfo() {
            Person::dispInfo();
            cout << "月薪：" << salary << endl;
        }
};

class StudentAssistant : public Assistant, public Student {
    public:
        StudentAssistant(string na, string ge, string id, string major, double salary)
            : Person(na, ge),
              Assistant(na, ge, salary),
              Student(na, ge, id, major) {}

        void dispInfo() {
            Person::dispInfo();
            cout << "学号：" << id << endl;
            cout << "专业：" << major << endl;
            cout << "月薪：" << salary << endl;
        }
};

int main()
{
	string name, gender, id, major;
	double salary;
	cout << "---学生类---" << endl;
	//cout << "输入姓名、性别、学号、专业: ";
	cin >> name >> gender >> id >> major;
	Student s(name, gender, id, major);
	s.dispInfo();
	cout << "---助理类---" << endl;
	//cout << "输入姓名、性别、月薪: "; 
	cin >> name >> gender >> salary;
	Assistant a(name, gender, salary);
	a.dispInfo();
	cout << "---学生助理类---" <<endl;
	//cout << "输入姓名、性别、学号、专业、月薪: "; 
	cin >> name >> gender >> id >> major >> salary;
	StudentAssistant sa(name, gender, id, major, salary);
	sa.dispInfo();
	
	return 0;
}