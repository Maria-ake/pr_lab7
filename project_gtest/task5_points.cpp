#include "task5_points.h"

bool canReachPoint(unsigned int fx, unsigned int fy) {
    // Идем в обратную сторону от (fx, fy) к (1, 1) по алгоритму Евклида
    while (fx > 1 || fy > 1) {
        if (fx == fy) {
            return false;
        }
        if (fx > fy) {
            if (fy == 1) {
                return true;
            }
            fx %= fy;
        } else {
            if (fx == 1) {
                return true;
            }
            fy %= fx;
        }
    }

    return (fx == 1 && fy == 1);
}