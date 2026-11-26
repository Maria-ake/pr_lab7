#include "task3_equation.h"
#include <cctype>

std::string solveEquation(const std::string& eq) {
    // Суммарный коэффициент при x слева и свободный член справа: coeff * x = rhs
    long long coeff = 0;
    long long rhs = 0;

    int side = 1; // 1 для левой части, -1 для правой части
    int sign = 1; // текущий знак слагаемого
    size_t i = 0;
    size_t n = eq.size();

    while (i < n) {
        if (eq[i] == '=') {
            side = -1;
            sign = 1;
            i++;
            continue;
        }
        if (eq[i] == '+') {
            sign = 1;
            i++;
            continue;
        }
        if (eq[i] == '-') {
            sign = -1;
            i++;
            continue;
        }

        // Читаем число, если оно есть
        bool hasNum = false;
        long long num = 0;
        while (i < n && std::isdigit(static_cast<unsigned char>(eq[i]))) {
            hasNum = true;
            num = num * 10 + (eq[i] - '0');
            i++;
        }

        // Проверяем, стоит ли после числа x
        if (i < n && eq[i] == 'x') {
            long long k = hasNum ? num : 1;
            coeff += side * sign * k;
            i++;
        } else {
            // Переносим число в правую часть уравнения
            rhs -= side * sign * num;
        }
    }

    if (coeff == 0) {
        if (rhs == 0) {
            return "Infinite";
        }
        return "NO";
    }

    return "x=" + std::to_string(rhs / coeff);
}