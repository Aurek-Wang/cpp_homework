/*
设计一个抽象类Shape：
（1）数据成员：中心坐标（int x, y）;
（2）成员函数：构造函数，计算面积和周长的纯虚函数double getArea()和double getPerimeter();
并由该类派生出Rectangle类（增加数据成员宽和高int width, height）和Circle类（增加数据成员int radius)，
实现各类的getArea()和getPerimeter()函数。设计全局函数void show(Shape * s)实现各种几何图形面积和周长的输出。
实现类并编写主函数测试之。用于测试的main( )函数如下（勿修改）：
*/


#include <iostream>
using namespace std;

const double PI = 3.14159;

class Shape {
public:
    Shape(int xx = 0, int yy = 0) : x(xx), y(yy) {}
    virtual double getArea() = 0;
    virtual double getPerimeter() = 0;
    virtual ~Shape() {}          

private:
    int x;
    int y;
};

class Rectangle : public Shape {
public:
    Rectangle(int wid = 0, int hei = 0, int xx = 0, int yy = 0)
        : Shape(xx, yy), width(wid), height(hei) {}
    double getArea() { return width * height; }      
    double getPerimeter() { return 2 * (width + height); }

private:
    int width;
    int height;
};

class Circle : public Shape {
public:
    Circle(int rad = 0, int xx = 0, int yy = 0)
        : Shape(xx, yy), radius(rad) {}
    double getArea() { return PI * radius * radius; }
    double getPerimeter() { return 2 * radius * PI; }

private:
    int radius;
};

void show(Shape * s) {
    cout << "面积" << s->getArea() << endl;
    cout << "周长" << s->getPerimeter() << endl;
}

int main()
{
    int width, height, radius;
    cin >> width >> height >> radius;

    Shape *s;
    Rectangle r(width, height);
    Circle c(radius);

    cout << "---长方形---" << endl;
    s = &r;
    show(s);
    cout << "---圆---" << endl;
    s = &c;
    show(s);

    return 0;
}