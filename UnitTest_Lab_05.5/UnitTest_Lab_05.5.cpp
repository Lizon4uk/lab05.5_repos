#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_05.5/Lab_05.5.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab055
{
	TEST_CLASS(UnitTestLab055)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double c;
			c = nthTerm(6, 7, 2);
			Assert::AreEqual(c, 42, 0.0000000000001);
		}
		TEST_METHOD(TestMethod2)
		{
			double c;
			c = sumOfTerms(6, 7, 2);
			Assert::AreEqual(c, 48, 0.0000000000001);
		}
	};
}
