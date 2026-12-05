#include "pch.h"
#include "CppUnitTest.h"
#include "../Tyuiu.NerushVS.Sprint0.Task2.V0.Lib/Tyuiu.NerushVS.Sprint0.Task2.V0.Lib.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest2
{
	TEST_CLASS(UnitTest2)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			// Init
			ISprint0Task2V1* serviceV1 = new ServiceV1();
			float a = 5.2f;
			int b = 14;
			int c = 6;
			int result;

			// run
			result = serviceV1->Summ(a, b, c);

			// Valid
			Assert::AreEqual(25, result);
		}
	};
}
