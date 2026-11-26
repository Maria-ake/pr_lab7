#include "tests_assert.h"
#include "broom.h"
#include <cassert>

void testBroomMoveForward() {
    // Швабра движется от 1 человека вперед
    assert(whoHasBroom(4, 1) == 2);
}

void testBroomTurnAround() {
    // Дошли до конца (4) и пошли обратно (к 3)
    assert(whoHasBroom(4, 4) == 3);
}

void testBroomFullCycle() {
    // За 6 секунд в шеренге из 4 человек швабра вернется к первому
    assert(whoHasBroom(4, 6) == 1);
}