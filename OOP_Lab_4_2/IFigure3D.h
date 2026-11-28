#pragma once

class IFigure3D {
public:
    virtual ~IFigure3D() = 0;
    virtual double surfaceArea() const = 0;
};