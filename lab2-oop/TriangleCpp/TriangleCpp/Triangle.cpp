#include "Triangle.h"
#include <cmath>
#include <iostream>

using namespace std;

// Конструктор без параметрів
Triangle::Triangle()
{
    cout << "Викликано конструктор без параметрів\n";

    x1 = 0; y1 = 0;
    x2 = 1; y2 = 0;
    x3 = 0; y3 = 1;
}

// Конструктор з параметрами
Triangle::Triangle(double x1, double y1,
    double x2, double y2,
    double x3, double y3)
{
    cout << "Викликано конструктор з параметрами\n";

    this->x1 = x1;
    this->y1 = y1;
    this->x2 = x2;
    this->y2 = y2;
    this->x3 = x3;
    this->y3 = y3;
}

// Конструктор копіювання
Triangle::Triangle(const Triangle& other)
{
    cout << "Викликано конструктор копіювання\n";

    this->x1 = other.x1;
    this->y1 = other.y1;
    this->x2 = other.x2;
    this->y2 = other.y2;
    this->x3 = other.x3;
    this->y3 = other.y3;
}

// Деструктор
Triangle::~Triangle()
{
    cout << "Об'єкт Triangle знищено\n";
}

// Обчислення довжини сторони
double Triangle::Distance(double xA, double yA,
    double xB, double yB) const
{
    return sqrt(pow(xB - xA, 2) + pow(yB - yA, 2));
}

// Периметр
double Triangle::GetPerimeter() const
{
    double a = Distance(x1, y1, x2, y2);
    double b = Distance(x2, y2, x3, y3);
    double c = Distance(x3, y3, x1, y1);

    return a + b + c;
}

// Площа (формула Герона)
double Triangle::GetArea() const
{
    double a = Distance(x1, y1, x2, y2);
    double b = Distance(x2, y2, x3, y3);
    double c = Distance(x3, y3, x1, y1);

    double p = (a + b + c) / 2;

    return sqrt(p * (p - a) * (p - b) * (p - c));
}

// Інформація про трикутник
string Triangle::GetInfo() const
{
    return "A(" + to_string(x1) + ", " + to_string(y1) + "), " +
        "B(" + to_string(x2) + ", " + to_string(y2) + "), " +
        "C(" + to_string(x3) + ", " + to_string(y3) + ")";
}