#ifndef TRIANGLE_H
#define TRIANGLE_H

#include <string>

using namespace std;

class Triangle
{
private:
    double x1, y1;
    double x2, y2;
    double x3, y3;

    double Distance(double xA, double yA, double xB, double yB) const;

public:
    Triangle(); // без параметрів
    Triangle(double x1, double y1,
        double x2, double y2,
        double x3, double y3); // з параметрами

    Triangle(const Triangle& other); // конструктор копіювання

    ~Triangle(); // деструктор

    double GetPerimeter() const;
    double GetArea() const;

    string GetInfo() const;
};

#endif