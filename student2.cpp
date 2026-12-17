#include "student2.h"
#include <iostream>

using namespace std;

const double PI_VAL = 3.14159265358979;

double circleArea(double r) {
    if (r < 0) {
        cout << "Ошибка: радиус не может быть отрицательным.\n";
        return 0;
    }
    return PI_VAL * r * r;
}

double circleLength(double r) {
    if (r < 0) {
        cout << "Ошибка: радиус не может быть отрицательным.\n";
        return 0;
    }
    return 2.0 * PI_VAL * r;
}
