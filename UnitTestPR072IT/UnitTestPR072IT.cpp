#include "pch.h"
#include "CppUnitTest.h"
#include "E:\Документи\навчання\Pr7.x\PR072\PR072IT\PR072IT\PR072IT.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestPR072IT
{
	TEST_CLASS(UnitTestPR072IT)
	{
	public:
		
		TEST_METHOD(ByMatrixWithExpected24)
		{
			const int k = 5, n = 3;

			int Mtrx[k][n] = {
				{24, 43, 223},
				{110,108,92},
				{3,31,70},
				{77,243,66},
				{60,139,23}
			};
			int* a[k];
			for (int i = 0; i < k; i++)
				a[i] = Mtrx[i];
			int actual = 0;
			bool ok = SearchMaxOfMinFromOddRows(a, k, n, actual);
			Assert::IsTrue(ok);
			Assert::AreEqual(24, actual);
		}
	};
}
