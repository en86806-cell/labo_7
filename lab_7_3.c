#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main() {
    
    setlocale(LC_ALL, "RUS");

    int total_kopecks;
    printf("Введите стоимость покупки в копейках: ");
    scanf("%d", &total_kopecks);

    
    int rubles = total_kopecks / 100;
    int kopecks = total_kopecks % 100;

    printf("%d руб. ", rubles);

    switch (kopecks % 100) {
        
    case 11: case 12: case 13: case 14:
        printf("%d копеек\n", kopecks);
        break;
    default:
        
        switch (kopecks % 10) {
        case 1:
            printf("%d копейка\n", kopecks);
            break;
        case 2:
        case 3:
        case 4:
            printf("%d копейки\n", kopecks);
            break;
        default:
            printf("%d копеек\n", kopecks);
            break;
        }
        break;
    }

    return 0;
}