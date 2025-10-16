#include "pch.h"
#include <cmath>
#include "CppUnitTest.h"
#include "../lab5.3/j.h"   

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

double j(const double x);

namespace UnitTestJ
{
    TEST_CLASS(UnitTestJ)
    {
    public:

        TEST_METHOD(TestMethod_X_Greater_Or_Equal_1)
        {
            double x = 2.0;
            double expected = cos(x) + exp(-fabs(x));
            double tolerance = 1e-5;

            double actual = j(x);

            Assert::AreEqual(expected, actual, tolerance, L"Помилка для x = 2.0");
        }

        TEST_METHOD(TestMethod_X_Is_Zero)
        {
            double x = 0.0;
            double expected = 0.0;
            double tolerance = 1e-5;

            double actual = j(x);

            Assert::AreEqual(expected, actual, tolerance, L"Помилка для x = 0.0");
        }

        TEST_METHOD(TestMethod_AbsX_LessThan_1)
        {
            double x = 0.5;
            double a = x;
            double s = a;
            for (int i = 1; i <= 5; i++)
            {
                a *= (x * x) / ((2.0 * i) * (2.0 * i + 1.0));
                s += a;
            }
            double expected = s;
            double tolerance = 1e-5;

            double actual = j(x);

            Assert::AreEqual(expected, actual, tolerance, L"Помилка для x = 0.5");
        }
    };
}

