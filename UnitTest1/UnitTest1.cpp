#include "pch.h"
#include "CppUnitTest.h"
#include "../ПКР РІ-13 Резниченко ЛР-3.2.іт/ПКР РІ-13 Резниченко ЛР-3.2.іт.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            // 1. Підготовка вхідних даних (Arrange)
            Node* L = nullptr;
            Node* L_tail = nullptr;
            Node* L1 = nullptr;
            Node* L2 = nullptr;

            // Наповнюємо список L: {5, -10, 0, 3, -2}
            addToEnd(L, L_tail, 5);
            addToEnd(L, L_tail, -10);
            addToEnd(L, L_tail, 0);
            addToEnd(L, L_tail, 3);
            addToEnd(L, L_tail, -2);

            // 2. Виконання операції (Act)
            splitList(L, L1, L2);

            // 3. Перевірка результатів (Assert)

            // Перевіряємо L1 (має містити 5 та 3)
            Assert::IsNotNull(L1, L"Список L1 не повинен бути порожнім");
            Assert::AreEqual(5, L1->data);
            Assert::IsNotNull(L1->next);
            Assert::AreEqual(3, L1->next->data);
            Assert::IsNull(L1->next->next, L"L1 має містити рівно два елементи");

            // Перевіряємо L2 (має містити -10 та -2)
            Assert::IsNotNull(L2, L"Список L2 не повинен бути порожнім");
            Assert::AreEqual(-10, L2->data);
            Assert::IsNotNull(L2->next);
            Assert::AreEqual(-2, L2->next->data);
            Assert::IsNull(L2->next->next, L"L2 має містити рівно два елементи");

            // Очищення пам'яті після тесту
            clearList(L);
            clearList(L1);
            clearList(L2);
		}
	};
}
