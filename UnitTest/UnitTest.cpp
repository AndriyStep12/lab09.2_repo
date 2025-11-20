#include "pch.h"
#include "CppUnitTest.h"
#include "../macros.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab92
{
	TEST_CLASS(TestMacros)
	{
	public:

		TEST_METHOD(TestSQR)
		{
			Assert::AreEqual(25.0, (double)SQR(5), 0.0001, L"SQR(5) should be 25");
			Assert::AreEqual(16.0, (double)SQR(-4), 0.0001, L"SQR(-4) should be 16");
			Assert::AreEqual(0.0, (double)SQR(0), 0.0001, L"SQR(0) should be 0");
			Assert::AreEqual(9.0, (double)SQR(1 + 2), 0.0001, L"SQR(1+2) should be 9");
		}

		TEST_METHOD(TestABS)
		{
			Assert::AreEqual(10.0, (double)ABS(10), 0.0001);
			Assert::AreEqual(10.0, (double)ABS(-10), 0.0001);
			Assert::AreEqual(0.0, (double)ABS(0), 0.0001);
		}

		TEST_METHOD(TestMAX)
		{
			Assert::AreEqual(10, MAX(10, 5));
			Assert::AreEqual(10, MAX(5, 10));
			Assert::AreEqual(-5, MAX(-5, -10));
			Assert::AreEqual(5, MAX(5, 5));
		}

		TEST_METHOD(TestMIN)
		{
			Assert::AreEqual(5, MIN(10, 5));
			Assert::AreEqual(5, MIN(5, 10));
			Assert::AreEqual(-10, MIN(-5, -10));
		}

		TEST_METHOD(TestComplexFormula)
		{
			double x = 2.0;
			double y = 3.0;
			double z = 5.0;

			double result = MIN(x + SQR(y), z + SQR(x));

			Assert::AreEqual(9.0, result, 0.0001);
		}
	};
}