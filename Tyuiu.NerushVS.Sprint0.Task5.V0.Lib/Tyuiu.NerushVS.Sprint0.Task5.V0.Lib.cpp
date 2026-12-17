// Tyuiu.NerushVS.Sprint0.Task5.V0.Lib.cpp : Defines the functions for the static library.
//

#include "pch.h"
#include "framework.h"
#include "../../Tyuiu.Cours.cpp/Tyuiu.Cours.cpp.cpp"

// TODO: This is an example of a library function
class ServiceTask5 : public ISprint0Task5
{
public:
    int Zadacha(float a, float b, float c) override
    {
        // a = расстояние до дачи (км)
        // b = расход бензина (л/100 км)
        // c = цена литра бензина (руб)
        // Поездка туда и обратно: умножаем расстояние на 2
        float cost = (2.0f * a) * (b / 100.0f) * c;
        return (int)cost; // Приводим к int, так как метод возвращает int
    }
};
