#include <iostream>
#include <cmath>
using namespace std;

const double PI = 3.14159;

class Point {
    private:
        double x, y;

    public:
        Point(double xx = 0,  double yy = 0);
        double dist();
        void pan(double delta_x, double delta_y);
        void rotate(double alpha);
        double getX() {return x;}
        double getY() {return y;}
        void display() {cout << "(" << x << "," << y << ")";}
};

Point::Point(double xx, double yy) {
    x = xx;
    y = yy;
}

double Point::dist() {
    return sqrt(x * x + y * y);
}

void Point::pan(double delta_x, double delta_y) {
    x += delta_x;
    y += delta_y;
}

void Point::rotate(double alpha) {
    alpha = alpha * PI / 180.0;
    double c = cos(alpha);
    double s = sin(alpha);
    double nx = x * c - y * s;   
    double ny = x * s + y * c;
    x = nx;
    y = ny;
}

int main()
{
    int x, y;
    cin >> x >> y;
	Point p(x, y);
    p.display(); 
	cout << "的x坐标是" << p.getX() << "，y坐标是" << p.getY() << endl;
	cout << "距离原点" << p.dist() << endl;
	p.pan(1, 1);
	cout << "平移(1,1)后：";   p.display();   cout << endl; 
	p.rotate(90);
	cout << "旋转90度后：";    p.display();

	return 0;
}
