#include <math.h>
#include "lib.h"

// Производная: простая разность (f(A+Δx)-f(A))/Δx
float Derivative(float A, float deltaX) {
    return (cosf(A + deltaX) - cosf(A)) / deltaX;
}

// Простые числа: наивный алгоритм
int PrimeCount(int A, int B) {
    int count = 0;
    for (int i = A; i <= B; ++i) {
        if (i < 2) continue;
        int is_prime = 1;
        for (int j = 2; j * j <= i; ++j) {
            if (i % j == 0) {
                is_prime = 0;
                break;
            }
        }
        if (is_prime) count++;
    }
    return count;
}
