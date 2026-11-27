#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

#define MAX_N 100

int main(void) {
    int n;
    int a[MAX_N];

    setlocale(LC_ALL, "RUS");
    setlocale(LC_NUMERIC, "C");

    printf("Введите размер массива n (2 <= n <= %d): ", MAX_N);
    if (scanf("%d", &n) != 1 || n < 2 || n > MAX_N) {
        printf("Ошибка: некорректный размер массива.\n");
        return 1;
    }

    printf("Введите %d целых чисел:\n", n);
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        if (scanf("%d", &a[i]) != 1) {
            printf("Ошибка ввода элемента a[%d].\n", i);
            return 1;
        }
    }

    int min_idx = 0;
    double min_avg = (a[0] + a[1]) / 2.0;

    for (int i = 1; i < n - 1; i++) {
        double avg = (a[i] + a[i + 1]) / 2.0;
        if (avg < min_avg) {
            min_avg = avg;
            min_idx = i;
        }
    }

    printf("Наименьшее среднее двух соседних элементов: %.4f\n", min_avg);
    printf("Индексы найденной пары: %d и %d (элементы %d и %d)\n",
           min_idx, min_idx + 1, a[min_idx], a[min_idx + 1]);

    return 0;
}
