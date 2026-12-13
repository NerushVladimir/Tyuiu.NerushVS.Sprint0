#include "pch.h"
#include "CppUnitTest.h"
#include "../Tyuiu.NerushVS.Sprint0.ControlTask2.V1.Lib/Tyuiu.NerushVS.Sprint0.ControlTask2.V1.Lib.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace ControlTask2Test
{
	TEST_CLASS(ControlTask2Test)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            ISprint0Task8V3* service = new ServiceTask2();

            // Для x=2, y=3, z=4 результат ровно 5.0, поэтому int будет 5.
            float x = 2.0f;
            float y = 3.0f;
            float z = 4.0f;

            int expected = 5;
            int actual = service->Proizved(x, y, z);

            Assert::AreEqual(expected, actual);
		}
	};
}
