#include "pch.h"
#include "CppUnitTest.h"
#include "../Labubu_1.4.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        TEST_METHOD(TestStringConversion)
        {
            Literow s;
            s.fromDouble(123.45);

            Assert::AreEqual(123.45, s.toDouble());
        }

        TEST_METHOD(TestCopyConstructor)
        {
            Literow s1("Hello");
            Literow s2 = s1;
            Assert::IsTrue(s1.IsEqual(s2));
        }
    };
}