#include "task7_binary_ones.h"
#include <vector>

int countWithoutConsecutiveOnes(int n) {
    if (n <= 0) {
        return 1;
    }

    // Переводим n + 1 в двоичную запись от старшего бита к младшему
    std::vector<int> bits;
    int x = n + 1;
    while (x > 0) {
        bits.push_back(x & 1);
        x >>= 1;
    }

    int len = static_cast<int>(bits.size());
    // Числа Фибоначчи: fib[k] — сколько валидных чисел длины k
    std::vector<int> fib(len + 2, 0);
    fib[0] = 1;
    fib[1] = 2;
    for (int i = 2; i <= len + 1; i++) {
        fib[i] = fib[i - 1] + fib[i - 2];
    }

    int ans = 0;
    int prevBit = 0;

    for (int i = len - 1; i >= 0; i--) {
        if (bits[i] == 1) {
            ans += fib[i];
            if (prevBit == 1) {
                return ans;
            }
        }
        prevBit = bits[i];
    }

    return ans;
}