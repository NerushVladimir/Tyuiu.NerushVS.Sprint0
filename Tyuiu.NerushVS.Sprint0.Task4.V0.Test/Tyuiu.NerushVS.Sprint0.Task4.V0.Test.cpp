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
            ISprint0Task4* date = new Service1();

            int a = 5;
            int b = 4;
            int c = 3;

            // ќжидаемый результат: (5 * 4) - 3 = 17
            int expected = 17;
            int actual;

            // Run
            actual = date->Calculate(a, b, c);

            // Valid
            Assert::AreEqual(expected, actual);
		}
	};
}
