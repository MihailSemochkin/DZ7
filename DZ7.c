#include <stdio.h>
#include <locale.h>
int main() {
    setlocale(LC_ALL, "RUS");
    char c;
    printf("Введите знак операции: ");
    scanf("%c", &c);
    switch (c) {
    case '+':
        printf("+ — «сложение»\n");
        break;
    case '-':
        printf("- — «вычитание»\n");
        break;
    case '*':
        printf("* — «умножение»\n");
        break;
    case '/':
        printf("/ — «деление»\n");
        break;
    default:
        printf("Неизвестный знак.\n");
        break;
    }
    return 0;
}