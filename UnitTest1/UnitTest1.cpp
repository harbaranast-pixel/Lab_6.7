#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_6.7/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMyCopy_CopiesAllElements)
		{
			int a[5] = { 1, -2, 3, -4, 5 };
			int b[5] = { 0, 0, 0, 0, 0 }; 
			copy(&a[0], &a[5], &b[0]);

			for (int i = 0; i < 5; i++)
			{
				Assert::AreEqual(a[i], b[i], L"Елементи масивів не співпадають!");
			}
		}

		TEST_METHOD(TestCopyIf_PositivePredicate)
		{
			int a[5] = { 1, -2, 0, 4, -5 };
			int c[5] = { 0 };
			Positive<int> pos_functor;
			int result_count = copy_if(&a[0], &a[5], &c[0], pos_functor);

			Assert::AreEqual(2, result_count, L"Кількість скопійованих елементів має бути 2");
			Assert::AreEqual(1, c[0], L"Перший додатний елемент має бути 1");
			Assert::AreEqual(4, c[1], L"Другий додатний елемент має бути 4");
		}

		TEST_METHOD(TestCopyIf_EvenPredicate)
		{
			int a[5] = { 1, 2, 3, 4, 5 };
			int d[5] = { 0 };
			Even<int> even_functor;
			int result_count = copy_if(&a[0], &a[5], &d[0], even_functor);

			Assert::AreEqual(2, result_count, L"Кількість парних елементів має бути 2");
			Assert::AreEqual(2, d[0], L"Перший парний елемент має бути 2");
			Assert::AreEqual(4, d[1], L"Другий парний елемент має бути 4");
		}
	};
}
