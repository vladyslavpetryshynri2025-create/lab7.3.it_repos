#include "pch.h"
#include "CppUnitTest.h"
#include "../pr7.3.it/pr7.3.it.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestSumRowsWithoutNegatives)
        {
            const int rowCount = 3;
            const int colCount = 3;

            int** a = new int* [rowCount];
            for (int i = 0; i < rowCount; i++)
                a[i] = new int[colCount];

            a[0][0] = 1; a[0][1] = 2; a[0][2] = 3;

            a[1][0] = 5; a[1][1] = -1; a[1][2] = 10;

            a[2][0] = 10; a[2][1] = 20; a[2][2] = 0;

            int result = SumRowsWithoutNegatives(a, rowCount, colCount);

            Assert::AreEqual(36, result);

            for (int i = 0; i < rowCount; i++)
                delete[] a[i];
            delete[] a;
        }
    };
}