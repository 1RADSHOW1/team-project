// Командный проект.
// Команда: Морозов (в. 17), Попков (в. 22, техлид), Грефенштейн (в. 5).
#include <iostream>
// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
#include "grefenstein.h"
// =========================================================================

using namespace std;

int main() {
    int choice;
    double price, d, revenue, cost, prof, dist, consumption, fuelPrice, fuelLiters;
    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
        cout << "1. Скидки" << endl;
        cout << "2. Прибыль и маржа" << endl;
        cout << "3. Стоимость поездки на автомобиле" << endl;
        // =======================================================
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            // === БЛОК ОБРАБОТКИ: каждый участник добавляет свои case ===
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
