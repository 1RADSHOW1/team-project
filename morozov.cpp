#include "morozov.h"
#include <iostream>

using namespace std;

const double PI = 3.14159265358979;

double sectorArea(double r, double alpha) {
    if (r < 0) {
        cout << "Ошибка: радиус не может быть отрицательным.\n";
        return 0;
    }
    return PI * r * r * alpha / 360.0;
}

double arcLength(double r, double alpha) {
    if (r < 0) {
        cout << "Ошибка: радиус не может быть отрицательным.\n";
        return 0;
    }
    return PI * r * alpha / 180.0;
}
