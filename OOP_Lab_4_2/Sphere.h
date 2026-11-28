#pragma once
#include "IFigure3D.h"

class Sphere : public IFigure3D {
private:
    double r;

public:
    Sphere();
    Sphere(double r);
    ~Sphere() override;

    double getR() const;
    void setR(double r);

    double surfaceArea() const override;
};