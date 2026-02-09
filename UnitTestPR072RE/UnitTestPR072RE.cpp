#include "pch.h"
#include "CppUnitTest.h"
#include "E:\Документи\навчання\Pr7.x\PR072\PR072RE\PR072RE\PR072RE.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

void SearchMaxOfMinFromOddRows(int** a, const int k, const int n, int i, int& maxFromMin);
void SearchFirstMinFromOddRows(int** a, const int k, const int n, int i, int& maxFromMin, int& K);

namespace UnitTestPR072RE
{
	TEST_CLASS(UnitTestPR072RE)
	{
	public:
		
		TEST_METHOD(ByMatrixWithExpected71)
		{
			const int k = 3, n = 6;

			int data[k][n] = {
				{202,  11,  37, 112,  56, 151},
				{ 64,  38,  65,  56, 109, 179},
				{161,  71, 238,  96,  73, 134}
			};

			int* a[k];
			for (int i = 0; i < k; ++i) a[i] = data[i];

			int K = -1;
			int actual = 0;

			SearchFirstMinFromOddRows(a, k, n, 0, actual, K);

			SearchMaxOfMinFromOddRows(a, k, n, K + 1, actual);

			Assert::AreEqual(71, actual);
		}
	};
}
