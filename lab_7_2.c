#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>    
#include <locale.h>  

int main() {

    setlocale(LC_ALL, "RUS");

    float x, y, result;
    char c;

    printf("Введите выражение (например, 2.5+3.1 или 2^3): ");

    
    scanf("%f %c %f", &x, &c, &y);

    switch (c) {
    case '+':
        printf("Результат: %f\n", x + y);
        break;
    case '-':
        printf("Результат: %f\n", x - y);
        break;
    case '*':
        printf("Результат: %f\n", x * y);
        break;
    case '/':
        
        if (y != 0) {
            printf("Результат: %f\n", x / y);
        }
        else {
            printf("Ошибка: деление на ноль!\n");
        }
        break;
    case '^': 
        printf("Результат: %f\n", pow(x, y));
        break;
    default:
        printf("Ошибка: неизвестная операция!\n");
        break;
    }

    return 0;
}