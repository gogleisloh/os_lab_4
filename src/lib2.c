#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "lib.h"

// Производная: центральная разность (f(A+Δx)-f(A-Δx))/(2Δx)
float Derivative(float A, float deltaX) {
    return (cosf(A + deltaX) - cosf(A - deltaX)) / (2 * deltaX);
}

// Простые числа: решето Эратосфена
int PrimeCount(int A, int B) {
    if (B < 2) return 0;
    char *is_prime = (char*)calloc(B + 1, sizeof(char));
    memset(is_prime, 1, B + 1);
    
    for (int p = 2; p * p <= B; ++p) {
        if (is_prime[p]) {
            for (int i = p * p; i <= B; i += p) {
                is_prime[i] = 0;
            }
        }
    }
    
    int count = 0;
    for (int i = A; i <= B; ++i) {
        if (i >= 2 && is_prime[i]) count++;
    }
    
    free(is_prime);
    return count;
}
