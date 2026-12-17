// Tyuiu.NerushVS.Sprint0.Task4.V0.Lib.cpp : Defines the functions for the static library.
//

#include "pch.h"
#include "framework.h"
#include "../Tyuiu.Cours1/Tyuiu.Cours1.cpp"

// TODO: This is an example of a library function
class ServiceTask4 : public ISprint0Task4
{
public:
    // Метод Calculate по условию возвращает int
    int Calculate(int a, int b, int c) override
    {
        // Вариант 4: 2*3 + 7*4
        // Вычисляем константное выражение и возвращаем результат
        return (2 * 3) + (7 * 4); // Результат = 34
    }
};
