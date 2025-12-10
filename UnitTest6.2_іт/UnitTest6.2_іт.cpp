#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

int SumMaxMin(int* a, const int n)
{
	int min = a[0];
	int max = a[0];
	for (int i = 1; i < n; i++)
	{
		if (a[i] < min)
			min = a[i];
		if (a[i] > max)
			max = a[i];
	}
	return min + max;
}

namespace UnitTest62іт
{
	TEST_CLASS(UnitTest62іт)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			const int n = 5;
			int a[n] = { -10, 5, 20, 3, 0 };

			// Min = -10, Max = 20. Сума має бути 10.
			int expected = 10;

			int actual = SumMaxMin(a, n);

			Assert::AreEqual(expected, actual);
		}
	};
}