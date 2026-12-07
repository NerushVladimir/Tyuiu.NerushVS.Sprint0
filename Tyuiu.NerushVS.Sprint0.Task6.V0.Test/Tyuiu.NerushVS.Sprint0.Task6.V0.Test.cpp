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

            int a = 2; // x
            int b = 10; // y
            int result;

            // Run
            result = service->Zuul(a, b);

            // Valid
            Assert::AreEqual(8, result);
		}
	};
}
