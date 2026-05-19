#include <gtest/gtest.h>
#include "Money.h"

// Тест функціоналу базової пари чисел
TEST(PairTest, CoreLogicAndComparisons) {
    Pair p1(10, 50);
    Pair p2(10, 20);
    Pair p3(5, 99);

    EXPECT_TRUE(p1 > p2);  // Однакові first, р1.second > p2.second
    EXPECT_TRUE(p1 > p3);  // p1.first > p3.first
    EXPECT_TRUE(p2 != p1);
}

// Тест ініціалізації та фабрики
TEST(MoneyTest, FactoryAndInitValidation) {
    Money m = makeMoney(12, 45);
    EXPECT_EQ(m.GetFirst(), 12);
    EXPECT_EQ(m.GetSecond(), 45);
}

// Тест специфічної фінансової арифметики
TEST(MoneyTest, ArithmeticAndValidation) {
    Money m1(10, 20);
    Money m2(4, 50);

    // 10.20 - 4.50 = 5.70
    Money resSub = m1 - m2;
    EXPECT_EQ(resSub.GetFirst(), 5);
    EXPECT_EQ(resSub.GetSecond(), 70);

    // 10.20 * 2 = 20.40
    Money resMul = m1 * 2;
    EXPECT_EQ(resMul.GetFirst(), 20);
    EXPECT_EQ(resMul.GetSecond(), 40);
}

// Тест методів класу (унарні зміни)
TEST(MoneyTest, UnaryOperators) {
    Money m(5, 99);
    ++m; // Має стати 6,00
    EXPECT_EQ(m.GetFirst(), 6);
    EXPECT_EQ(m.GetSecond(), 0);

    m--; // Назад до 5,99
    EXPECT_EQ(m.GetFirst(), 5);
    EXPECT_EQ(m.GetSecond(), 99);
}