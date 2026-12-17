// Командный проект.

// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
// Команда: Морозов (в. 17), Попков (в. 22, техлид), Грефенштейн (в. 5), Чебатько (в. 27).
#include <iostream>
// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
#include "grefenstein.h"
#include "morozov.h"
#include "popkov.h"
#include "chebatko.h"
// =========================================================================

using namespace std;

int main() {
    int choice;
    double price, d, revenue, cost, prof, dist, consumption, fuelPrice, fuelLiters;

    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
        cout << "1. Площадь сектора круга\n";
        cout << "2. Длина дуги круга\n";
        cout << "3. Конечная скорость (равноускоренное движение)\n";
        cout << "4. Перемещение (равноускоренное движение)\n";
        cout << "5. Скидки";
        cout << "6. Прибыль и маржа";
        cout << "7. Стоимость поездки на автомобиле";
        cout << "8. Плотность вещества\n";
        cout << "9. Масса вещества\n";
        cout << "10. Объём вещества\n";
        // =======================================================
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            // === БЛОК ОБРАБОТКИ: каждый участник добавляет свои case ===
            case 1: {
                double r, alpha;
                cout << "Введите радиус r и угол alpha (в градусах): ";
                cin >> r >> alpha;
                cout << "Площадь сектора = " << sectorArea(r, alpha) << "\n";
                break;
            }
            case 2: {
                double r, alpha;
                cout << "Введите радиус r и угол alpha (в градусах): ";
                cin >> r >> alpha;
                cout << "Длина дуги = " << arcLength(r, alpha) << "\n";
                break;
            }
            case 3: {
                double v0, a, t;
                cout << "Введите начальную скорость v0, ускорение a и время t: ";
                cin >> v0 >> a >> t;
                cout << "Конечная скорость = " << finalSpeed(v0, a, t) << " м/с\n";
                break;
            }
            case 4: {
                double v0, a, t;
                cout << "Введите начальную скорость v0, ускорение a и время t: ";
                cin >> v0 >> a >> t;
                cout << "Перемещение = " << displacement(v0, a, t) << " м\n";
                break;
            }
            case 5:
                cout << "Введите изначальную цену: ";
                cin >> price;
                cout << "Введите процент скидки: ";
                cin >> d;
                cout << "Сумма скидки: " << discountAmount(price, d) << endl;
                cout << "Цена со скидкой: " << priceAfterDiscount(price, d) << endl;
                break;
            case 6:
                cout << "Введите выручку: ";
                cin >> revenue;
                cout << "Введите затраты: ";
                cin >> cost;
                prof = profit(revenue, cost);
                cout << "Прибыль: " << prof << endl;
                cout << "Маржа: " << marginPercent(prof, revenue) << endl;
                break;
            case 7:
                cout << "Введите расстояние: ";
                cin >> dist;
                cout << "Введите расход: ";
                cin >> consumption;
                cout << "Введите цену: ";
                cin >> fuelPrice;
                fuelLiters = fuelNeeded(dist, consumption);
                cout << "Литров топлива нужно: " << fuelLiters << endl;
                cout << "Стоимость поездки: " << tripCost(fuelLiters, fuelPrice) << endl;
                break;
            case 8: {
                double m, v;
                cout << "Введите массу m и объём V: ";
                cin >> m >> v;
                cout << "Плотность = " << density(m, v) << "\n";
                break;
            }
            case 9: {
                double rho, v;
                cout << "Введите плотность rho и объём V: ";
                cin >> rho >> v;
                cout << "Масса = " << mass(rho, v) << "\n";
                break;
            }
            case 10: {
                double m, rho;
                cout << "Введите массу m и плотность rho: ";
                cin >> m >> rho;
                cout << "Объём = " << volume(m, rho) << "\n";
                break;
            }
            // ==========================================================
            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);

    return 0;
}
