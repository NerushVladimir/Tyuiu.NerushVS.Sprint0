#include "pch.h"
#include "CppUnitTest.h"
#include "../Tyuiu.NerushVS.Sprint0.Task4.V0.Lib/Tyuiu.NerushVS.Sprint0.Task4.V0.Lib.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest4
{
	TEST_CLASS(UnitTest4)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            // Init
            ISprint0Task4* service = new ServiceTask4();

            // Значения a, b, c не важны для этой формулы, но нужны для сигнатуры
            int a = 1;
            int b = 2;
            int c = 3;
            int result;

            // Run
            result = service->Calculate(a, b, c);

            // Valid
            // 2*3 + 7*4 = 6 + 28 = 34
            Assert::AreEqual(34, result);
		}
	};
}
