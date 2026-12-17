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

            float distance = 67.0f;
            float consumption = 8.5f;
            float price = 6.5f;
            int result;

            // Run
            result = service->Zadacha(distance, consumption, price);

            // Valid
            // 2 * 67 * (8.5 / 100) * 6.5 = 74.035 -> int = 74
            Assert::AreEqual(74, result);
		}
	};
}
