#include "grid_reach.h"
#include <cmath>
#include <algorithm>

bool canReachInSteps(int sx, int sy, int fx, int fy, unsigned int t) {
    // Минимальное число ходов при движении по диагонали и осям равно максимуму из разниц
    int dx = std::abs(fx - sx);
    int dy = std::abs(fy - sy);
    unsigned int minSteps = static_cast<unsigned int>(std::max(dx, dy));

    // Если шагов меньше минимума, дойти нельзя
    if (t < minSteps) {
        return false;
    }

    // Лишние шаги можно потратить на движения туда-сюда только четным числом
    unsigned int diff = t - minSteps;
    return (diff % 2 == 0);
}