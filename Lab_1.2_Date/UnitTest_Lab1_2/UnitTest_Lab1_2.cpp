#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_1.2_Date/Date.h"
#include "../Lab_1.2_Date/Date.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab12
{
	TEST_CLASS(UnitTestLab12)
	{
	public:
		TEST_METHOD(TestIsLeapYear)
		{
			Date d;
			d.Init(2024, 2, 28);
			Assert::IsTrue(d.IsLeapYear());
		}

		TEST_METHOD(TestInitString)
		{
			Date d;
			bool result = d.Init("2004.08.31");
			Assert::IsTrue(result);
			Assert::AreEqual((unsigned int)31, d.GetDay());
		}

		TEST_METHOD(TestAddDaysTransition)
		{
			Date d;
			d.Init(2023, 1, 31);
			d.AddDays(1);
			Assert::AreEqual((unsigned int)2, d.GetMonth());
			Assert::AreEqual((unsigned int)1, d.GetDay());
		}

		TEST_METHOD(TestSubtractDaysLeap)
		{
			Date d;
			d.Init(2024, 3, 1);
			d.SubtractDays(1);
			Assert::AreEqual((unsigned int)2, d.GetMonth());
			Assert::AreEqual((unsigned int)29, d.GetDay());
		}
	};
}