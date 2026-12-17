#include "chebatko.h"
#include <iostream>

using namespace std;

// Функции Чебатько И. А. (вариант 27)

double density(double m, double V) {
    if (m < 0 || V <= 0) {
        cout << "Ошибка: масса должна быть неотрицательной, объём положительным.\n";
        return 0;
    }
    return m / V;
}

double massFromDensity(double rho, double V) {
    if (rho < 0 || V < 0) {
        cout << "Ошибка: плотность и объём не могут быть отрицательными.\n";
        return 0;
    }
    return rho * V;
}

double volumeFromDensity(double m, double rho) {
    if (m < 0 || rho <= 0) {
        cout << "Ошибка: масса должна быть неотрицательной, плотность положительной.\n";
        return 0;
    }
    return m / rho;
}
