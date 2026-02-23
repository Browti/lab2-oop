#include <iostream>
#include "Triangle.h"
#include <windows.h>

using namespace std;

int main()
{
    setlocale(LC_ALL, "ukr");
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    double x1, y1, x2, y2, x3, y3;

    cout << "Введіть координати трикутника:\n";

    cout << "x1: ";
    cin >> x1;

    cout << "y1: ";
    cin >> y1;

    cout << "x2: ";
    cin >> x2;

    cout << "y2: ";
    cin >> y2;

    cout << "x3: ";
    cin >> x3;

    cout << "y3: ";
    cin >> y3;

    Triangle t(x1, y1, x2, y2, x3, y3);

    Triangle copy(t);

    cout << "\nКопія трикутника:\n";
    cout << copy.GetInfo() << endl;

    cout << "\nДані трикутника:\n";
    cout << t.GetInfo() << endl;

    cout << "\nПериметр = " << t.GetPerimeter() << endl;
    cout << "Площа = " << t.GetArea() << endl;

    return 0;
}