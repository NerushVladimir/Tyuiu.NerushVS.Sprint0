#include "pch.h"
#include "CppUnitTest.h"
#include "../Tyuiu.NerushVS.Sprint0.Task5.V0.Lib/Tyuiu.NerushVS.Sprint0.Task5.V0.Lib.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest5
{
	TEST_CLASS(UnitTest5)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			// Init
			ISprint0Task5* service = new ServiceTask5();

			// Данные из задания Вариант 1
			float a = 9.0f;
			float b = 7.5f;
			float c = 5.0f;
			int result;

			// run
			result = service->Zadacha(a, b, c);

			// Valid
			Assert::AreEqual(337, result);
		}
	};
}
