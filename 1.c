#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

#define N 10

int main(void) {
    float A[N];
    float orig[N];
    double sum = 0.0;

    setlocale(LC_ALL, "RUS");
    setlocale(LC_NUMERIC, "C");

    printf("Введите %d элементов массива:\n", N);
    for (int i = 0; i < N; i++) {
        printf("a[%d] = ", i);
        if (scanf("%f", &A[i]) != 1) {
            printf("Ошибка ввода элемента a[%d].\n", i);
            return 1;
        }
        orig[i] = A[i];
    }

    for (int i = 0; i < N; i++) {
        if ((int)A[i] == A[i] && (int)A[i] % 2 == 0) {
            A[i] = 1.0f;
        }
        sum += A[i];
    }

    printf("\n| индекс | исходное значение | новое значение |\n");
    printf("|--------|-------------------|----------------|\n");
    for (int i = 0; i < N; i++) {
        printf("| %6d | %17.4f | %14.4f |\n", i, orig[i], A[i]);
    }

    printf("\nСреднее арифметическое преобразованного массива: %.4f\n", sum / N);

    return 0;
}
