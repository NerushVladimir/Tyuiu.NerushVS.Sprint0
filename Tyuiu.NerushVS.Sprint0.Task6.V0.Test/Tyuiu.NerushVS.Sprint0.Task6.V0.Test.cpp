#include "pch.h"
#include "CppUnitTest.h"
#include "../Tyuiu.NerushVS.Sprint0.Task6.V0.Lib/Tyuiu.NerushVS.Sprint0.Task6.V0.Lib.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest6
{
	TEST_CLASS(UnitTest6)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            // Init
            ISprint0Task6* service = new ServiceTask6();

            int x = 7;
            int y = 3;
            int result;

            // Run
            result = service->Zuul(x, y);

            // Valid
            // (5 * 7) / (7 + 3) = 35 / 10 = 3.5 -> int = 3
            Assert::AreEqual(3, result);
		}
	};
}
