#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
int main() {
    setlocale(LC_ALL, "RUS");
    char ch;
    int k;
    int cont;
    int y, x;
    do {
        printf("Введите символ, из которого будет строиться фигура:\n");
        scanf(" %c", &ch);
        printf("Введите масштабный коэффициент (k > 0):\n");
        scanf("%d", &k);

        if (k <= 0) {
            printf("Ошибка: некорректный размер фигуры (коэффициент должен быть больше 0).\n");
        }
        else {
            printf("\nРезультат:\n");
            for (y = 5 * k; y >= 1 * k; y--) {
                for (x = -4 * k; x <= 4 * k; x++) {
                    if (y <= 2 * k && x >= -1 * k && x <= 1 * k) {
                        printf(" ");
                    }
                    else {
                        printf("%c", ch);
                    }
                }
                printf("\n");
            }
        }
        printf("\nЕще раз? (Да - введите любое символ, кроме 0; Нет - введите 0)\n");
        scanf("%d", &cont);
    } while (cont != 0);
    getchar();
    return 0;
}