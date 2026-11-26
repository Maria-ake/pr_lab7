#include "task4_time_diff.h"
#include <algorithm>

int findMinTimeDifference(const std::vector<std::string>& timePoints) {
    // Переводим каждое время в минуты от начала суток
    std::vector<int> mins;
    for (const auto& t : timePoints) {
        int hh = std::stoi(t.substr(0, 2));
        int mm = std::stoi(t.substr(3, 2));
        mins.push_back(hh * 60 + mm);
    }

    std::sort(mins.begin(), mins.end());

    int best = 24 * 60;
    for (size_t i = 1; i < mins.size(); i++) {
        best = std::min(best, mins[i] - mins[i - 1]);
    }

    // Учитываем переход через полночь между последним и первым временем
    int wrapDiff = (24 * 60 - mins.back()) + mins.front();
    best = std::min(best, wrapDiff);

    return best;
}