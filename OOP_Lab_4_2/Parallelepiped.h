#pragma once
#include "IFigure3D.h"

class Parallelepiped : public IFigure3D {
private:
    double x;
    double y;
    double z;

public:
    Parallelepiped();
    Parallelepiped(double x, double y, double z);
    ~Parallelepiped() override;

    double getX() const;
    void setX(double x);
    double getY() const;
    void setY(double y);
    double getZ() const;
    void setZ(double z);

    double surfaceArea() const override;
};