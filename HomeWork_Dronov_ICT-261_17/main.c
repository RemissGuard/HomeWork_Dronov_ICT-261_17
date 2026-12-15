#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "arrays.h"

int main()
{
    system("chcp 65001");
    int n;
    puts("Введите размер массива:");
    scanf("%d", &n);

    double* arr = malloc((n > 0 ? (size_t)n : 1) * sizeof(double));
    if (!arr) { printf("Ошибка выделения памяти\n"); return 1; }

    if (!full_elements(arr, n))
    {
        printf("Неверный размер массива\n");
        free(arr);
        return 1;
    }

    for (int i = 0; i < n; i++) arr[i] = round(arr[i] * 100.0) / 100.0;

    printf("Массив full_elements (%d): ", n);
    for (int i = 0; i < n; i++) printf("%2.2lf ", arr[i]);
    printf("\n");

    int out_size = 0;
    double* res = zamena(arr, n, &out_size);
    printf("Результат (%d): ", out_size);
    if (!res) printf("пусто");
    for (int i = 0; i < out_size; i++) printf("%2.2lf ", res[i]);
    printf("\n");
    free(res);
    free(arr);
    return 0;
}