#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_9.1/var.cpp"
#include "../Lab_9.1/dod.h"
#include "../Lab_9.1/sum.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace nsVar;
using namespace nsDod;
using namespace nsSum;

namespace UnitTestLab91
{
	TEST_CLASS(UnitTestLab91)
	{
	public:
		
        TEST_METHOD(TestDodFunction)
        {
            x = 2.0;
            n = 1;
            a = 0.5;

            dod();

            double expected = 0.5 * ((x - 1) / x) * (double)1 / 2;
            Assert::AreEqual(expected, a, 1e-6);
        }

        TEST_METHOD(TestSumFunction)
        {
            x = 2.0;
            e = 0.0001;

            sum();

            double expected = log(x);
            Assert::IsTrue(fabs(s - expected) < e);
        }
	};
}