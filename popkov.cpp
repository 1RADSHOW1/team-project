#include "popkov.h"
#include <iostream>

using namespace std;

// Конечная скорость: v = v0 + a * t
double finalSpeed(double v0, double a, double t) {
    if (t < 0) {
        cout << "Ошибка: время не может быть отрицательным.\n";
        return 0;
    }
    return v0 + a * t;
}

// Перемещение: S = v0 * t + a * t^2 / 2
double displacement(double v0, double a, double t) {
    if (t < 0) {
        cout << "Ошибка: время не может быть отрицательным.\n";
        return 0;
    }
    return v0 * t + (a * t * t) / 2.0;
}
