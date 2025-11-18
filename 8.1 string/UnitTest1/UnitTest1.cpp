#include "pch.h"
#include "CppUnitTest.h"
#include "../8.1string/1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestCountBasic)
        {
            std::string input = "a+bc=d";
            int expected = 2; // '+' and '='
            Assert::AreEqual(expected, Count(input));
        }

        TEST_METHOD(TestChangeBasic)
        {
            std::string input = "a+bc=d";
            std::string expected = "a**bc**d";
            Assert::AreEqual(expected, Change(input));
        }

        TEST_METHOD(TestEmpty)
        {
            std::string input = "";
            Assert::AreEqual(0, Count(input));
            Assert::AreEqual(std::string(""), Change(input));
        }

        TEST_METHOD(TestOnlySymbols)
        {
            std::string input = "+-=*";
            std::string expected = "******" + std::string("*"); // 3 symbols replaced, '*' untouched
            Assert::AreEqual(3, Count(input));
            Assert::AreEqual(expected, Change(input));
        }
    };
}