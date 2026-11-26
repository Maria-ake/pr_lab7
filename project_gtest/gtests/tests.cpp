#include <gtest/gtest.h>
#include <algorithm>
#include "task3_equation.h"
#include "task4_time_diff.h"
#include "task5_points.h"
#include "task6_calc.h"
#include "task7_binary_ones.h"
#include "task8_fence.h"

// Тесты для задания 3 (уравнение)
TEST(Task3Equation, SimpleSolution) {
    EXPECT_EQ(solveEquation("x+2x+12=6+x-1"), "x=-3");
}

TEST(Task3Equation, NoSolution) {
    EXPECT_EQ(solveEquation("x+1=x+5"), "NO");
}

TEST(Task3Equation, InfiniteSolutions) {
    EXPECT_EQ(solveEquation("2x+3=x+x+3"), "Infinite");
}

// Тесты для задания 4 (минимальная разница во времени)
TEST(Task4TimeDiff, SameDayTimes) {
    EXPECT_EQ(findMinTimeDifference({"23:59", "00:00"}), 1);
}

TEST(Task4TimeDiff, MultipleTimes) {
    EXPECT_EQ(findMinTimeDifference({"12:10", "10:00", "11:30"}), 40);
}

TEST(Task4TimeDiff, DuplicateTimes) {
    EXPECT_EQ(findMinTimeDifference({"08:15", "19:45", "08:15"}), 0);
}

// Тесты для задания 5 (достижимость точки из (1, 1))
TEST(Task5Points, ReachablePoint) {
    EXPECT_TRUE(canReachPoint(3, 5));
}

TEST(Task5Points, UnreachablePoint) {
    EXPECT_FALSE(canReachPoint(2, 4));
}

TEST(Task5Points, StartPoint) {
    EXPECT_TRUE(canReachPoint(1, 1));
}

// Тесты для задания 6 (вычисление выражения)
TEST(Task6Calc, WithParentheses) {
    EXPECT_EQ(calculateExpr("(1+(4+5+2)-3)+(6+8)"), 23);
}

TEST(Task6Calc, UnaryMinusAndSpaces) {
    EXPECT_EQ(calculateExpr(" - ( 3 + 2 ) + 10 "), 5);
}

TEST(Task6Calc, SimpleAdditionAndSubtraction) {
    EXPECT_EQ(calculateExpr("15 - 4 + 2"), 13);
}

// Тесты для задания 7 (числа без двух подряд единиц)
TEST(Task7BinaryOnes, Five) {
    EXPECT_EQ(countWithoutConsecutiveOnes(5), 5);
}

TEST(Task7BinaryOnes, One) {
    EXPECT_EQ(countWithoutConsecutiveOnes(1), 2);
}

TEST(Task7BinaryOnes, Two) {
    EXPECT_EQ(countWithoutConsecutiveOnes(2), 3);
}

// Тесты для задания 8 (забор из помидоров)
TEST(Task8Fence, InnerPointExcluded) {
    std::vector<std::vector<int>> trees = {{1, 1}, {2, 2}, {2, 0}, {2, 4}, {0, 2}, {4, 2}};
    auto res = outerTrees(trees);
    std::vector<std::vector<int>> expected = {{1, 1}, {2, 0}, {4, 2}, {2, 4}, {0, 2}};
    std::sort(res.begin(), res.end());
    std::sort(expected.begin(), expected.end());
    EXPECT_EQ(res, expected);
}

TEST(Task8Fence, CollinearPoints) {
    std::vector<std::vector<int>> trees = {{1, 2}, {2, 2}, {4, 2}};
    auto res = outerTrees(trees);
    std::vector<std::vector<int>> expected = {{1, 2}, {2, 2}, {4, 2}};
    std::sort(res.begin(), res.end());
    std::sort(expected.begin(), expected.end());
    EXPECT_EQ(res, expected);
}

TEST(Task8Fence, SingleTree) {
    std::vector<std::vector<int>> trees = {{3, 7}};
    auto res = outerTrees(trees);
    std::vector<std::vector<int>> expected = {{3, 7}};
    EXPECT_EQ(res, expected);
}