#include <iostream>
#include <cmath>
using namespace std;

class Point {
private:
    int x, y;

public:
    Point(int x=0, int y=0);
    int getX() {return x;}
    int getY() {return y;}
    void show();
};

Point::Point(int x, int y) : x(x), y(y) {}

void Point::show() {
    cout << "(" << x << "," << y << ")" << endl;
}

class Line {
private:
    Point p1, p2;

public:
    Line(int x1 = 0, int y1 = 0, int x2 = 0, int y2 = 0);
    Line(Point p1, Point p2);
    double length(); 
    Point getP1() {return p1;}
    Point getP2() {return p2;}
    void show(); 
};

Line::Line(int x1, int y1, int x2, int y2) : p1(x1, y1), p2(x2,y2) {}

Line::Line(Point p1, Point p2) : p1(p1), p2(p2) {}

double Line::length() {
    double a = p1.getX() - p2.getX();
    double b = p1.getY() - p2.getY();
    return sqrt(a * a + b * b);
}
void Line::show() {
    cout << "(" << p1.getX() << "," << p1.getY() << ")" << endl; 
    cout << "(" << p2.getX() << "," << p2.getY() << ")" << endl;
}

class Polygon {
private:
    Line *p;
    int edges;

public:
    Polygon(Line *, int edge_num);
    Polygon(Point *, int point_num);
    Polygon(const Polygon &);
    double getArea();
    double getPerimeter();
    void show();
    ~Polygon();
};

Polygon::Polygon(Line *l, int edge_num) {
    edges = edge_num;
    p = new Line[edge_num];
    for (int i = 0; i < edge_num; i++)
        p[i] = l[i]; 
}

Polygon::Polygon(Point *p, int point_num) {
    edges = point_num;
    this->p = new Line[edges];
    for (int i = 0; i < edges; i++) 
        this->p[i] = Line(p[i], p[(i + 1) % edges]);
}

Polygon::Polygon(const Polygon &po) {
    edges = po.edges;
    p = new Line[po.edges];
    for (int i = 0; i < po.edges; i++)
        p[i] = po.p[i];
}

double Polygon::getArea() {
    double areas = 0.0;
    Point p0 = p[0].getP1();
    int x0 = p0.getX();
    int y0 = p0.getY();
    for (int i = 1; i < edges - 1; i++) {
        Point a = p[i].getP1();
        Point b = p[i].getP2();
        double s = fabs(0.5 *(x0 * a.getY() + a.getX() * b.getY() + b.getX() * y0 - y0 * a.getX() - a.getY() * b.getX() - b.getY() * x0));
        areas += s;
    }
    return areas;
}

double Polygon::getPerimeter() {
    double sum = 0.0;
    for (int i = 0; i < edges; i++) {
        sum += p[i].length();
    }
    return sum;
}

void Polygon::show() {
    cout << "顶点坐标：" << endl;
    for (int i = 0; i < edges; i++) {
        p[i].getP1().show();
    }
    cout << "面积：" << getArea() << endl;
    cout << "周长：" << getPerimeter() << endl;
}

Polygon::~Polygon() {
    delete[] p;
} 

int main( )
{
    int x1, x2, x3, x4, y1, y2, y3, y4;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3 >> x4 >> y4;
	  Point P1(x1, y1) , P2(x2, y2), P3(x3, y3), P4(x4, y4);
	  Line L1(P1, P2), L2(P2, P3), L3(P3, P4), L4(P4, P1);
	  Line L[4] = {L1, L2, L3, L4};
	  Polygon Pg1(L, 4);
	  Pg1.show();
	  Point P[4] = {P1, P2, P3, P4};
	  Polygon Pg2(P, 4);
	  Pg2.show();

	  return 0;
}