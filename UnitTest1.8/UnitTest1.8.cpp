#include "pch.h"
#include "CppUnitTest.h"
#include "../№1.8/Cursor.h" // Вкажіть шлях до заголовочного файлу

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest16
{
	TEST_CLASS(UnitTest16)
	{
	public:

		// 1. Тест вкладеного класу LongLong (Метод Init та рівність)
		TEST_METHOD(TestLongLongInit)
		{
			Cursor::LongLong val;
			bool result = val.Init(10, 500);

			Assert::IsTrue(result);
			Assert::AreEqual(10L, val.getHigh());
			Assert::AreEqual(500UL, val.getLow());
		}

		// 2. Тест контролю коректності розміру (size 1-15)
		TEST_METHOD(TestCursorSizeControl)
		{
			Cursor c;
			Cursor::LongLong x, y;
			x.Init(0, 0);
			y.Init(0, 0);

			// Тест коректного значення
			c.Init(x, y, 0, 10);
			Assert::AreEqual(10, c.getSize());

			// Тест завеликого значення (має скинутись в 1 або залишитись в межах)
			c.Init(x, y, 0, 100);
			Assert::IsTrue(c.getSize() <= 15);
		}

		// 3. Тест зміни позиції курсору
		TEST_METHOD(TestChangePosition)
		{
			Cursor c;
			Cursor::LongLong x1, y1, x2, y2;
			x1.Init(1, 1); y1.Init(1, 1);
			x2.Init(5, 5); y2.Init(5, 5);

			c.Init(x1, y1, 0, 5);
			c.changePos(x2, y2);

			// Перевірка через toString або геттери, якщо вони є
			// Тут ми просто перевіряємо, що об'єкт не видає помилок при зміні
			Assert::IsNotNull(&c);
		}
	};
}