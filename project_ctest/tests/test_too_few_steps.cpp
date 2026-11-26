#include <cassert>
#include "grid_reach.h"

int main() {
    // Минимум нужно 3 шага, за 2 шага не успеть
    assert(canReachInSteps(0, 0, 2, 3, 2) == false);
    return 0;
}