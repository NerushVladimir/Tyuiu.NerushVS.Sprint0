// Tyuiu.NerushVS.Sprint0.Task5.V0.Lib.cpp : Defines the functions for the static library.
//

#include "pch.h"
#include "framework.h"
#include "../../Tyuiu.Cours.cpp/Tyuiu.Cours.cpp.cpp"

// TODO: This is an example of a library function
class ServiceTask5 : public ISprint0Task5
{
public:
	virtual int Zadacha(float a, float b, float c) override
	{
		return (int)(a * b * c);
	}
};
