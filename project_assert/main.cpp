#include <iostream>
#include "tests_assert.h"

int main() {
    // Запускаем все функции с assert
    testBroomMoveForward();
    testBroomTurnAround();
    testBroomFullCycle();

    std::cout << "All assert tests passed!" << std::endl;
    return 0;
}