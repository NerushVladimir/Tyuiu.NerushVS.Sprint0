// Tyuiu.NerushVS.Sprint0.ControlTask1.V1.Lib.cpp : Defines the functions for the static library.
//

#include "pch.h"
#include "framework.h"
#include "../Tyuiu.CoursControl_0/Tyuiu.CoursControl_0.cpp"
// TODO: This is an example of a library function
class ServiceTask1 : public ISprint0Task8V0
{
public:
    int Control(int a) override
    {
        // a - трехзначное число
        int hundreds = a / 100;          // Сотни
        int tens = (a / 10) % 10;        // Десятки
        int units = a % 10;              // Единицы
        return hundreds * tens * units;
    }
};
