#include "pch.h"
#include "CppUnitTest.h"
#include "../№4.2/IProgression.h"
#include "../№4.2/ArithProgression.h"
#include "../№4.2/GeomProgression.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest42
{
	TEST_CLASS(UnitTest42)
	{
	public:

		// Тест арифметичної прогресії: aj = a0 + j*d
		TEST_METHOD(TestArithProgressionCalculation)
		{
			double a0 = 5.0;
			double d = 2.0;
			int j = 3;
			double expected = 11.0; // 5 + 3*2 = 11

			IProgression* prog = new ArithProgression(a0, d);
			double actual = prog->element_at(j);

			Assert::AreEqual(expected, actual, 0.001);
			delete prog;
		}

		// Тест геометричної прогресії: aj = a0 * r^j
		TEST_METHOD(TestGeomProgressionCalculation)
		{
			double a0 = 2.0;
			double r = 3.0;
			int j = 3;
			double expected = 54.0; // 2 * 3^3 = 2 * 27 = 54

			IProgression* prog = new GeomProgression(a0, r);
			double actual = prog->element_at(j);

			Assert::AreEqual(expected, actual, 0.001);
			delete prog;
		}

		// Тест на перевірку ідентифікації типу
		TEST_METHOD(TestTypeReturn)
		{
			IProgression* prog = new ArithProgression(1, 1);
			std::string expectedType = "ArithProgression";

			Assert::AreEqual(expectedType, prog->get_type());
			delete prog;
		}
	};
}