#include <iostream>
#include "Triangle.h"
#include<Windows.h>
using namespace std;

int main() 
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    Triangle1 t1(3, 4, 5);
    t1.display();
    cout << "Площа: " << t1.area() << ", Середня лінія: " << t1.middleLine(t1.a) << endl;
    Triangle2 t2(0, 0, 3, 0, 3, 4);
    t2.display();
    cout << "Площа: " << t2.area() << ", Середня лінія: " << t2.middleLine(3) << endl;
    RightTriangle t3(3, 4, 5);
    t3.display();
    cout << "Радіус вписаного: " << t3.Radius() << ", Радіус описаного: " << t3.circRadius() << endl;
    Triangle* arr[3];
    arr[0] = &t1;
    arr[1] = &t2;
    arr[2] = &t3;

    cout << "Поліморфний виклик: ";
    for (int i = 0;i < 3;i++)
    {
        arr[i]->display();
    }

    return 0;
}