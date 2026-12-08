#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <ctype.h>   
#include <locale.h>  

int main() {
    
    setlocale(LC_ALL, "RUS");

    char c;
    printf("Введите символ: ");
    scanf("%c", &c);

    if (isalpha(c)) {
        printf("Это буква.\n");
    }

    else if (isdigit(c)) {
        printf("Это цифра.\n");
    }
    else {
        printf("Это другой символ (знак препинания, пробел и т.д.).\n");
    }

    return 0;
}