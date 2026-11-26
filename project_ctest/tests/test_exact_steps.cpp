#include <cassert>
#include "grid_reach.h"

int main() {
    // Из (1, 2) в (1, 2) можно дойти за 0 шагов
    assert(canReachInSteps(1, 2, 1, 2, 0) == true);
    return 0;
}