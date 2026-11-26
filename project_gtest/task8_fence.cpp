#include "task8_fence.h"
#include <algorithm>

namespace {
// Векторное произведение (b - a) x (c - a): > 0 — левый поворот, < 0 — правый поворот
long long cross(const std::vector<int>& a, const std::vector<int>& b, const std::vector<int>& c) {
    return 1LL * (b[0] - a[0]) * (c[1] - a[1]) - 1LL * (b[1] - a[1]) * (c[0] - a[0]);
}
} // namespace

std::vector<std::vector<int>> outerTrees(std::vector<std::vector<int>>& trees) {
    if (trees.size() <= 1) {
        return trees;
    }

    // Сортируем точки по x, затем по y
    std::sort(trees.begin(), trees.end(), [](const std::vector<int>& a, const std::vector<int>& b) {
        if (a[0] != b[0]) {
            return a[0] < b[0];
        }
        return a[1] < b[1];
    });

    std::vector<std::vector<int>> hull;

    // Строим нижнюю оболочку
    for (const auto& p : trees) {
        while (hull.size() >= 2 && cross(hull[hull.size() - 2], hull.back(), p) < 0) {
            hull.pop_back();
        }
        hull.push_back(p);
    }

    // Строим верхнюю оболочку
    size_t lowerSize = hull.size();
    for (int i = static_cast<int>(trees.size()) - 2; i >= 0; i--) {
        const auto& p = trees[i];
        while (hull.size() > lowerSize && cross(hull[hull.size() - 2], hull.back(), p) < 0) {
            hull.pop_back();
        }
        hull.push_back(p);
    }

    // Удаляем дубликаты точек на границе
    std::sort(hull.begin(), hull.end());
    hull.erase(std::unique(hull.begin(), hull.end()), hull.end());

    return hull;
}