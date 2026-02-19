#define _CRT_SECURE_NO_WARNINGS
#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_8.1_char.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab81char
{
	TEST_CLASS(UnitTestLab81char)
	{
	public:

		TEST_METHOD(TestCountWithStrchr)
		{
			// Перевіряємо роботу Count з функціями strchr
			char str1[] = "OGO AGA OGO";
			Assert::AreEqual(3, Count(str1));

			char str2[] = "OG A G A"; // Пробіли розривають трійки
			Assert::AreEqual(0, Count(str2));
		}

		TEST_METHOD(TestChangeWithStrncat)
		{
			// Перевіряємо роботу Change
			char str[100] = "START OGO MIDDLE AGA END";
			char* result = Change(str);

			// Очікуваний результат: "START ** MIDDLE ** END"
			Assert::AreEqual("START ** MIDDLE ** END", str);

			// Звільняємо пам'ять, яку Change виділив через new
			delete[] result;
		}

		TEST_METHOD(TestOverlapping)
		{
			char str[] = "OGOGO";
			// Тепер очікуємо 2, бо pos = i + 1 дозволяє знайти обидва OGO
			Assert::AreEqual(2, Count(str));

			char str2[100] = "OGOGO";
			char* res = Change(str2);
			// Після заміни першого OGO на ** рядок стане "**GO"
			Assert::AreEqual("**GO", str2);
			delete[] res;
		}
	};
}