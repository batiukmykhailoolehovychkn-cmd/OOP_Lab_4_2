#pragma once
#include "IFigure3D.h"

class Tetrahedron : public IFigure3D {
private:
    double a;

public:
    Tetrahedron();
    Tetrahedron(double a);
    ~Tetrahedron() override;

    double getA() const;
    void setA(double a);

    double surfaceArea() const override;
};