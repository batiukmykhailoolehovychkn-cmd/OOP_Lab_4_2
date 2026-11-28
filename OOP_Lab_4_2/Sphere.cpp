#include "Sphere.h"
#include <iostream>
#include <cmath>
#include <cstdlib>

using namespace std;

Sphere::Sphere() {
    setR(1.0);
}

Sphere::Sphere(double r) {
    setR(r);
}

Sphere::~Sphere() {}

double Sphere::getR() const { return r; }

void Sphere::setR(double r) {
    if (r <= 0.0) {
        cerr << "Помилка: радіус кулі має бути додатним!" << endl;
        exit(1);
    }
    this->r = r;
}

double Sphere::surfaceArea() const {
    const double PI = acos(-1.0);
    double rad = getR();
    return 4.0 * PI * rad * rad;
}