#include "broom.h"

int whoHasBroom(int n, int time) {
    // Если человек один, швабра всегда у него
    if (n <= 1) {
        return 1;
    }

    // Полный цикл туда и обратно занимает 2 * (n - 1) шагов
    int cycle = 2 * (n - 1);
    int pos = time % cycle;

    // Идем вперед от 1 до n
    if (pos < n) {
        return pos + 1;
    }

    // Идем назад от n - 1 до 2
    return cycle - pos + 1;
}