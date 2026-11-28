#include "pch.h"
#include "CppUnitTest.h"
#include "../OOP_Lab_4_2/IFigure3D.cpp"
#include "../OOP_Lab_4_2/Sphere.cpp"
#include "../OOP_Lab_4_2/Tetrahedron.cpp"
#include "../OOP_Lab_4_2/Parallelepiped.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestOOPLab42
{
	TEST_CLASS(UnitTestOOPLab42)
	{
	public:
        // Площа поверхні паралелепіпеда: S = 2*(xy + xz + yz)
        TEST_METHOD(TestParallelepipedArea)
        {
            Parallelepiped p(2.0, 3.0, 4.0);
            Assert::AreEqual(52.0, p.surfaceArea(), 1e-4);
        }

        // Площа поверхні тетраедра: S = a^2 * sqrt(3)
        TEST_METHOD(TestTetrahedronArea)
        {
            Tetrahedron t(3.0);
            double expected = 9.0 * sqrt(3.0);
            Assert::AreEqual(expected, t.surfaceArea(), 1e-4);
        }

        // Площа поверхні кулі: S = 4 * pi * r^2
        TEST_METHOD(TestSphereArea)
        {
            Sphere s(2.5);
            double expected = 4.0 * acos(-1.0) * 6.25;
            Assert::AreEqual(expected, s.surfaceArea(), 1e-4);
        }

        // Поліморфний виклик через вказівник на інтерфейс IFigure3D
        TEST_METHOD(TestInterfacePolymorphicCall)
        {
            IFigure3D* fig = new Sphere(1.0);
            double expected = 4.0 * acos(-1.0);
            Assert::AreEqual(expected, fig->surfaceArea(), 1e-4);
            delete fig;
        }
    };
}