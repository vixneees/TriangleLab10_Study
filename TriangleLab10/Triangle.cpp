#include "Triangle.h"

double Triangle::median(int n) {
    if (n == 1) return m1;
    else if (n == 2) return m2;
    else return m3;
}

double Triangle1::perimeter() {
    return a + b + c;
}

double Triangle1::area() {
    double s = perimeter() / 2;
    return sqrt(s * (s - a) * (s - b) * (s - c));
}

double Triangle1::middleLine(double side) {
    return side / 2; 
}

void Triangle1::display() {
    cout << "Трикутник за сторонами: a=" << a << ", b=" << b << ", c=" << c << endl;
}

double Triangle2::perimeter() {
    double ab = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    double bc = sqrt(pow(x3 - x2, 2) + pow(y3 - y2, 2));
    double ca = sqrt(pow(x1 - x3, 2) + pow(y1 - y3, 2));
    return ab + bc + ca;
}

double Triangle2::area() {
    return abs((x1 * (y2 - y3) + x2 * (y3 - y1) + x3 * (y1 - y2)) / 2); 
}

double Triangle2::middleLine(double side) {
    return side / 2;
}

void Triangle2::display() {
    cout << "Трикутник за вершинами: (" << x1 << "," << y1 << ") ("<< x2 << "," << y2 << ") (" << x3 << "," << y3 << ")" << endl;
}

double RightTriangle::Radius() {
    double s = perimeter() / 2;
    return (s - a) * (s - b) * (s - c) / area();
}

double RightTriangle::circRadius() {
    return (a * b * c) / (4 * area()); 
}

void RightTriangle::display() {
    cout << "Правильний трикутник: a=" << a << ", b=" << b << ", c=" << c << endl;
}