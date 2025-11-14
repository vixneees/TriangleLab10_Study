#pragma once
#include <iostream>
#include <cmath>
using namespace std;

class Triangle {
protected:
    double m1, m2, m3; 
public:
    Triangle() : m1(0), m2(0), m3(0) {}
    Triangle(double med1, double med2, double med3) : m1(med1), m2(med2), m3(med3) {}

    virtual double area() = 0;   
    virtual void display() = 0;   
    double median(int n);         
};

class Triangle1 : public Triangle {
public:
    double a, b, c;

    Triangle1(double x = 0, double y = 0, double z = 0) : a(x), b(y), c(z) {}

    double area() override;
    double perimeter();
    double middleLine(double side); 
    void display() override;
};

class Triangle2 : public Triangle {
public:
    double x1, y1, x2, y2, x3, y3;

    Triangle2(double X1 = 0, double Y1 = 0, double X2 = 0, double Y2 = 0, double X3 = 0, double Y3 = 0) : x1(X1), y1(Y1), x2(X2), y2(Y2), x3(X3), y3(Y3) {}

    double area() override;
    double perimeter();
    double middleLine(double side);
    void display() override;
};

class RightTriangle : public Triangle1 {
public:
    RightTriangle(double x = 0, double y = 0, double z = 0) : Triangle1(x, y, z) {}

    double Radius();
    double circRadius();
    void display() override;
};