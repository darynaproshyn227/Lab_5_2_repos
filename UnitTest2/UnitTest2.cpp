#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab5_2/Lab5_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        TEST_METHOD(TestMethodA)
        {
            double a = -0.5; 
            A(2.0, 1, a);    
            Assert::AreEqual(1.0 / 24.0, a, 0.00001);
        }

        TEST_METHOD(TestMethodS)
        {
            int n = 0;
            double s = 0;
            const double PI = 4.0 * atan(1.0);
            S(2.0, 0.000001, n, s);
            Assert::AreEqual(atan(2.0), PI / 2.0 + s, 0.00001);
        }
    };
}