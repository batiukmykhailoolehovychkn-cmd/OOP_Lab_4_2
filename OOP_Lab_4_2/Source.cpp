#include <iostream>
#include <iomanip>
#include <typeinfo>
#include <windows.h>
#include "Parallelepiped.h"
#include "Tetrahedron.h"
#include "Sphere.h"

using namespace std;

// Демонстрація поліморфного об'єкта через параметр-посилання на інтерфейс
void printFigureInfo(const IFigure3D& fig) {
    cout << "Справжній тип (RTTI): " << typeid(fig).name() << endl;
    cout << "Площа поверхні S = " << fixed << setprecision(4) << fig.surfaceArea() << endl;
    cout << "---------------------------------------------" << endl;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const int N = 3;
    IFigure3D* figures[N];

    // Створення поліморфних об'єктів через інтерфейс
    figures[0] = new Parallelepiped(2.0, 3.0, 4.0); // S = 52
    figures[1] = new Tetrahedron(3.0);              // S = 9 * sqrt(3) = 15.5885
    figures[2] = new Sphere(2.5);                   // S = 4 * pi * 6.25 = 78.5398

    cout << "=== Масив вказівників на інтерфейс IFigure3D ===" << endl << endl;
    for (int i = 0; i < N; ++i) {
        cout << "Об'єкт #" << (i + 1) << ":" << endl;
        cout << "Оголошений тип вказівника: " << typeid(figures[i]).name() << endl;
        printFigureInfo(*figures[i]);
    }

    // Коректне звільнення пам'яті завдяки чистому віртуальному деструктору
    for (int i = 0; i < N; ++i) {
        delete figures[i];
    }

    return 0;
}