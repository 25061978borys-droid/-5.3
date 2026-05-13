#include "pch.h"
#include "CppUnitTest.h"
#include "../№5.3/B.h" // Вкажіть правильний шлях до вашого заголовного файлу

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest53
{
    TEST_CLASS(UnitTest53)
    {
    public:

        TEST_METHOD(TestPointerConversionException)
        {
            // Створюємо об'єкт класу B
            B b_object(10);
            B* b_ptr = &b_object;

            // Використовуємо лямбда-вираз для перевірки генерації винятку
            auto action = [b_ptr] {
                // Виклик оператора приведення у функціональній формі
                b_ptr->operator A* ();
                };

            // Перевіряємо, що викликається саме std::runtime_error
            Assert::ExpectException<std::runtime_error>(action, L"Exception was expected but not thrown.");
        }

        TEST_METHOD(TestExceptionMessage)
        {
            B b_object(20);
            B* b_ptr = &b_object;
            bool caught = false;
            std::string message = "";

            try {
                b_ptr->operator A* ();
            }
            catch (const std::runtime_error& e) {
                caught = true;
                message = e.what();
            }

            // Перевірка, чи виняток був перехоплений
            Assert::IsTrue(caught);

            // Перевірка змісту повідомлення помилки
            std::string expected_msg = "Exception: Invalid pointer conversion from B* to A*";
            Assert::AreEqual(expected_msg, message);
        }
    };
}