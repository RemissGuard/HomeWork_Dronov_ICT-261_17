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
    if (scanf("%d", &n) != 1 || n <= 0) {
        puts("Ошибка ввода");
        return -1;
    }

    double* arr_1 = malloc(n * sizeof(double));
    if (arr_1 == NULL) {
        puts("Ошибка");
        return -1;
    }
    arr_1 = full_elements(arr_1, n);
    if (arr_1 == NULL) {
        puts("Ошибка выделения памяти");
        free(arr_1);
        return -1;
    }
    for (int i = 0; i < n; i++) arr_1[i] = round(arr_1[i] * 100.0) / 100.0;

    double* arr_2 = calc_elements(arr_1, n);
    if (arr_2 == NULL) {
        puts("Ошибка выделения памяти");
        free(arr_1);
        return -1;
    }
    for (int i = 0; i < n; i++) arr_2[i] = round(arr_2[i] * 100.0) / 100.0;

    double* arr_3 = rotateRight(arr_1, n);
    if (arr_3 == NULL) {
        puts("Ошибка выделения памяти");
        free(arr_1);
        free(arr_2);
        return -1;
    }
    for (int i = 0; i < n; i++) arr_3[i] = round(arr_3[i] * 100.0) / 100.0;

    printf("Массив full_elements (%d): ", n);
    put_array(arr_1, n);
    int out_size = 0;
    double* res_1 = zamena(arr_1, n, &out_size);
    printf("Массив full_elements (измененный) (%d): ", out_size);
    if (res_1) put_array(res_1, out_size);
    else printf("пусто\n");

    printf("Массив calc_elements (%d): ", n);
    put_array(arr_2, n);
    out_size = 0;
    double* res_2 = zamena(arr_2, n, &out_size);
    printf("Массив calc_elements (измененный) (%d): ", out_size);
    if (res_2) put_array(res_2, out_size);
    else printf("пусто\n");

    printf("Массив rotateRight (%d): ", n);
    put_array(arr_3, n);
    out_size = 0;
    double* res_3 = zamena(arr_3, n, &out_size);
    printf("Массив rotateRight (измененный) (%d): ", out_size);
    if (res_3) put_array(res_3, out_size);
    else printf("пусто\n");

    free(res_1);
    free(res_2);
    free(res_3);
    free(arr_1);
    free(arr_2);
    free(arr_3);
    return 0;
}