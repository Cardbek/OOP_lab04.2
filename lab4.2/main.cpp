#include <iostream>
#include <typeinfo>
#include <windows.h>
#include "Equation.h"
#include "LinearEquation.h"
#include "QuadraticEquation.h"

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const int SIZE = 4;
    // масив вказівників на інтерфейс (абстрактний клас)
    Equation* equations[SIZE];

    // поліморфні об’єкти яким присвоюються адреси різних об’єктів
    equations[0] = new LinearEquation(2, -8);
    equations[1] = new LinearEquation(0, 5);
    equations[2] = new QuadraticEquation(1, -5, 6);
    equations[3] = new QuadraticEquation(2, 1, 3);

    for (int i = 0; i < SIZE; ++i) {
        cout << "Рівняння: ";
        equations[i]->printEquation();
        cout << "\n";

        // виводити справжній тип поліморфних об’єктів
        cout << "Справжній тип об'єкта: " << typeid(*equations[i]).name() << "\n";

        if (equations[i]->існування_коренів_рівняння()) {
            cout << "Результат: Корені існують.\n";
        }
        else {
            cout << "Результат: Коренів не існує.\n";
        }
        cout << "----------------------------------------\n";
    }

    // Звільнення пам'яті (викличеться віртуальний деструктор інтерфейсу)
    for (int i = 0; i < SIZE; ++i) {
        delete equations[i];
    }

    return 0;
}