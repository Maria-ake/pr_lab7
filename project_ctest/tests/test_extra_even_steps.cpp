#include <cassert>
#include "grid_reach.h"

int main() {
    // Минимум 2 шага, за 4 шага тоже можно прийти (четная разница)
    assert(canReachInSteps(1, 1, 3, 3, 4) == true);
    return 0;
}