// Командный проект.
// Команда: Морозов (в. 17), Попков (техлид), Студент2.
#include <iostream>
// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
#include "morozov.h"
#include "chebatko.h"
// =========================================================================

using namespace std;

int main() {
    int choice;

    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
        cout << "1. Площадь сектора круга\n";
        cout << "2. Длина дуги круга\n";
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

	    case 8: {
                double m, V;
                cout << "Введите массу m и объём V: ";
                cin >> m >> V;
                cout << "Плотность = " << density(m, V) << "\n";
                break;
            }

            case 9: {
                double rho, V;
                cout << "Введите плотность rho и объём V: ";
                cin >> rho >> V;
                cout << "Масса = " << massFromDensity(rho, V) << "\n";
                break;
            }

            case 10: {
                double m, rho;
                cout << "Введите массу m и плотность rho: ";
                cin >> m >> rho;
                cout << "Объём = " << volumeFromDensity(m, rho) << "\n";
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
