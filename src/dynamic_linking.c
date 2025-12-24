#include <stdio.h>
#include <stdlib.h>
#include <dlfcn.h>

int main() {
    void *handle;
    float (*Derivative)(float, float);
    int (*PrimeCount)(int, int);
    
    handle = dlopen("./lib1.so", RTLD_LAZY);
    if (!handle) {
        fprintf(stderr, "Ошибка загрузки библиотеки: %s\n", dlerror());
        return 1;
    }
    
    Derivative = dlsym(handle, "Derivative");
    PrimeCount = dlsym(handle, "PrimeCount");
    
    if (!Derivative || !PrimeCount) {
        fprintf(stderr, "Ошибка поиска функций: %s\n", dlerror());
        dlclose(handle);
        return 1;
    }
    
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
    
    dlclose(handle);
    
    return 0;
}
