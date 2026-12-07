// Tyuiu.NerushVS.Sprint0.Task6.V0.Lib.cpp : Defines the functions for the static library.
//

#include "pch.h"
#include "framework.h"
#include "../../Tyuiu.Cours.cpp/Tyuiu.Cours.cpp.cpp"

// TODO: This is an example of a library function
class ServiceTask6 : public ISprint0Task6
{
public:
	// Метод Zuul (Вариант 2)
	virtual int Zuul(int a, int b) override
	{
		return (int)((a * b) / (5.0 + a) + 6);
	}
};
