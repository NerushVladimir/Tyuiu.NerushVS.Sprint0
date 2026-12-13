// Tyuiu.NerushVS.Sprint0.ControlTask2.V1.Lib.cpp : Defines the functions for the static library.
//

#include "pch.h"
#include "framework.h"
#include <cmath> // Для функции pow (возведение в степень)
#include "../Tyuiu.CoursControl_0/Tyuiu.CoursControl_0.cpp"
// TODO: This is an example of a library function
class ServiceTask2 : public ISprint0Task8V3
{
public:
    // Используем метод Proizved из интерфейса V3
    int Proizved(float a, float b, float c) override
    {
        // Формула: 5 + (2x - z) / (3 + y^2)
        // pow(b, 2) 
        return (int)(5.0 + (2.0 * a - c) / (3.0 + pow(b, 2.0)));
    }
};
