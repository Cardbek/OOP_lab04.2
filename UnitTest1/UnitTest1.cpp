#include "pch.h"
#include "CppUnitTest.h"
#include "../lab4.2/LinearEquation.h"
#include "../lab4.2/QuadraticEquation.h"
#include "../lab4.2/Equation.h"
#include "../lab4.2/LinearEquation.cpp"
#include "../lab4.2/QuadraticEquation.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(EquationTests)
	{
	public:

		TEST_METHOD(Linear_NormalEquation_ReturnsTrue)
		{
			// a != 0. Приклад: 2x - 8 = 0. Корінь існує (x = 4)
			LinearEquation eq(2, -8);
			Assert::IsTrue(eq.існування_коренів_рівняння());
		}

		TEST_METHOD(Linear_ZeroA_NonZeroB_ReturnsFalse)
		{
			// a = 0, b != 0. Приклад: 0x + 5 = 0. Коренів немає
			LinearEquation eq(0, 5);
			Assert::IsFalse(eq.існування_коренів_рівняння());
		}

		TEST_METHOD(Linear_ZeroA_ZeroB_ReturnsTrue)
		{
			// a = 0, b = 0. Приклад: 0x + 0 = 0. Існує безліч розв'язків
			LinearEquation eq(0, 0);
			Assert::IsTrue(eq.існування_коренів_рівняння());
		}

		TEST_METHOD(Quadratic_DiscriminantGreaterThanZero_ReturnsTrue)
		{
			// D > 0. Приклад: x^2 - 5x + 6 = 0. Два корені
			QuadraticEquation eq(1, -5, 6);
			Assert::IsTrue(eq.існування_коренів_рівняння());
		}

		TEST_METHOD(Quadratic_DiscriminantEqualsZero_ReturnsTrue)
		{
			// D = 0. Приклад: x^2 - 2x + 1 = 0. Один корінь
			QuadraticEquation eq(1, -2, 1);
			Assert::IsTrue(eq.існування_коренів_рівняння());
		}

		TEST_METHOD(Quadratic_DiscriminantLessThanZero_ReturnsFalse)
		{
			// D < 0. Приклад: 2x^2 + x + 3 = 0. Дійсних коренів немає
			QuadraticEquation eq(2, 1, 3);
			Assert::IsFalse(eq.існування_коренів_рівняння());
		}

		TEST_METHOD(Quadratic_DegenerateToLinear_Normal_ReturnsTrue)
		{
			// Виродження (a = 0, b != 0). Приклад: 0x^2 + 2x - 4 = 0 -> 2x - 4 = 0. Корінь є
			QuadraticEquation eq(0, 2, -4);
			Assert::IsTrue(eq.існування_коренів_рівняння());
		}

		TEST_METHOD(Quadratic_DegenerateToLinear_NoRoots_ReturnsFalse)
		{
			// Виродження (a = 0, b = 0, c != 0). Приклад: 0x^2 + 0x + 5 = 0 -> 5 = 0. Коренів немає
			QuadraticEquation eq(0, 0, 5);
			Assert::IsFalse(eq.існування_коренів_рівняння());
		}
	};
}