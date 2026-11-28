#include "Parallelepiped.h"
#include <iostream>
#include <cstdlib>

using namespace std;

Parallelepiped::Parallelepiped() {
    setX(1.0);
    setY(1.0);
    setZ(1.0);
}

Parallelepiped::Parallelepiped(double x, double y, double z) {
    setX(x);
    setY(y);
    setZ(z);
}

Parallelepiped::~Parallelepiped() {}

double Parallelepiped::getX() const { return x; }

void Parallelepiped::setX(double x) {
    if (x <= 0.0) {
        cerr << "Помилка: сторона x паралелепіпеда має бути додатною!" << endl;
        exit(1);
    }
    this->x = x;
}

double Parallelepiped::getY() const { return y; }

void Parallelepiped::setY(double y) {
    if (y <= 0.0) {
        cerr << "Помилка: сторона y паралелепіпеда має бути додатною!" << endl;
        exit(1);
    }
    this->y = y;
}

double Parallelepiped::getZ() const { return z; }

void Parallelepiped::setZ(double z) {
    if (z <= 0.0) {
        cerr << "Помилка: сторона z паралелепіпеда має бути додатною!" << endl;
        exit(1);
    }
    this->z = z;
}

double Parallelepiped::surfaceArea() const {
    return 2.0 * (getX() * getY() + getX() * getZ() + getY() * getZ());
}