#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

#define SIZE 100

double calc_func(double x) {
    return x * x * x + 3.0 * x * x - 3.0;
}

int main(void) {
    double arr[SIZE];
    double sum_pos = 0.0;
    double sum_neg = 0.0;
    int cnt_pos = 0;
    int cnt_neg = 0;

    setlocale(LC_ALL, "RUS");
    setlocale(LC_NUMERIC, "C");

    for (int i = 0; i < SIZE; i++) {
        double x = 2.0 + i * (2.0 / (SIZE - 1));
        arr[i] = calc_func(x);
        if (arr[i] > 0.0) {
            sum_pos += arr[i];
            cnt_pos++;
        } else if (arr[i] < 0.0) {
            sum_neg += arr[i];
            cnt_neg++;
        }
    }

    double avg_pos = (cnt_pos > 0) ? (sum_pos / cnt_pos) : 0.0;

    printf("Массив: arr | Сумма полож.: %.4f | Кол-во полож.: %d | Сумма отриц.: %.4f | Кол-во отриц.: %d | Среднее полож.: %.4f\n",
           sum_pos, cnt_pos, sum_neg, cnt_neg, avg_pos);

    return 0;
}
