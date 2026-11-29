// Tyuiu.NerushVS.Sprint0.Task4.V0.Lib.cpp : Defines the functions for the static library.
//

#include "pch.h"
#include "framework.h"
#include "../Tyuiu.Cours1/Tyuiu.Cours1.cpp"

// TODO: This is an example of a library function
class Service1 : public ISprint0Task4
{
public:
    // Реализация метода Calculate
    int Calculate(int a, int b, int c) override
    {
        return (a * b) - c;
    }
};
