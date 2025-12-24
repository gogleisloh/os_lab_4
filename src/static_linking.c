#include <stdio.h>
#include "lib.h"

int main() {
    float A, deltaX;
    int a, b;
    char command;

    while (1) {
        printf("Введите команду (1 - производная, 2 - простые числа, q - выход): ");
        scanf(" %c", &command);
        
        if (command == '1') {
            printf("Введите A и deltaX: ");
            scanf("%f %f", &A, &deltaX);
            printf("Производная cos(x) в точке %.2f: %f\n", A, Derivative(A, deltaX));
        } else if (command == '2') {
            printf("Введите A и B: ");
            scanf("%d %d", &a, &b);
            printf("Простых чисел на отрезке [%d, %d]: %d\n", a, b, PrimeCount(a, b));
        } else if (command == 'q') {
            break;
        } else {
            printf("Неизвестная команда\n");
        }
    }
    return 0;
}
