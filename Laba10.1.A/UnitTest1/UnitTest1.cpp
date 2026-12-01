// Unit-тест до лабораторної роботи № 10.1 (рівень А, варіант 6)
// Тестується функція PercentExcellent, яка повертає результат (double)
#include "pch.h"
#include "CppUnitTest.h"
#include "C:\Users\Arseniy\Desktop\Project6\Laba10.1.A\Laba10.1.A\Laba10.1.A.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest10_1_A
{
    TEST_CLASS(UnitTest10_1_A)
    {
    public:

        // створює студента з потрібними оцінками (решта полів для тесту не важлива)
        static Student Make(const string prizv, const int f, const int m, const int i)
        {
            Student st;
            st.prizv = prizv;
            st.kurs = 1;
            st.spec = INFORMATYKA;
            st.fizyka = f;
            st.matematyka = m;
            st.informatyka = i;
            return st;
        }

        // частина студентів вчиться на «відмінно» – очікуємо 50 %
        TEST_METHOD(TestPercentExcellentMixed)
        {
            const int N = 4;
            Student s[N];
            s[0] = Make("Ivanenko", 5, 5, 5);   // так
            s[1] = Make("Petrenko", 4, 4, 4);   // так
            s[2] = Make("Shevchenko", 5, 3, 5); // ні (є трійка)
            s[3] = Make("Bondar", 2, 5, 5);     // ні (є двійка)

            double expected = 50.0;
            double actual = PercentExcellent(s, N);

            Assert::AreEqual(expected, actual, 1e-9);
        }

        // усі студенти вчаться на «відмінно» – очікуємо 100 %
        TEST_METHOD(TestPercentExcellentAll)
        {
            const int N = 2;
            Student s[N];
            s[0] = Make("Ivanenko", 5, 5, 5);
            s[1] = Make("Petrenko", 5, 4, 5);

            Assert::AreEqual(100.0, PercentExcellent(s, N), 1e-9);
        }

        // жоден студент не вчиться на «відмінно» – очікуємо 0 %
        TEST_METHOD(TestPercentExcellentNone)
        {
            const int N = 2;
            Student s[N];
            s[0] = Make("Ivanenko", 3, 5, 5);
            s[1] = Make("Petrenko", 5, 5, 2);

            Assert::AreEqual(0.0, PercentExcellent(s, N), 1e-9);
        }
    };
}