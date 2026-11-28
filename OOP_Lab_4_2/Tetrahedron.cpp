#include "Tetrahedron.h"
#include <iostream>
#include <cmath>
#include <cstdlib>

using namespace std;

Tetrahedron::Tetrahedron() {
    setA(1.0);
}

Tetrahedron::Tetrahedron(double a) {
    setA(a);
}

Tetrahedron::~Tetrahedron() {}

double Tetrahedron::getA() const { return a; }

void Tetrahedron::setA(double a) {
    if (a <= 0.0) {
        cerr << "Помилка: ребро тетраедра має бути додатним!" << endl;
        exit(1);
    }
    this->a = a;
}

double Tetrahedron::surfaceArea() const {
    double side = getA();
    return side * side * sqrt(3.0);
}