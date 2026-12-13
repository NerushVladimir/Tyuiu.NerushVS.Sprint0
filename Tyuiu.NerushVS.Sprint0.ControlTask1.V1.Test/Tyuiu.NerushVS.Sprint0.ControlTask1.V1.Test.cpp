#include "pch.h"
#include "CppUnitTest.h"
#include "../Tyuiu.NerushVS.Sprint0.ControlTask1.V1.Lib/Tyuiu.NerushVS.Sprint0.ControlTask1.V1.Lib.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace ControlTask1Test
{
	TEST_CLASS(ControlTask1Test)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			ISprint0Task8V0* service = new ServiceTask1();
			int number = 345;
			int expected = 60; // 3 * 4 * 5 = 60
			int actual = service->Control(number);
			Assert::AreEqual(expected, actual);
		}
	};
}
