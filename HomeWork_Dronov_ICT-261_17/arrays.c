#define _CRT_SECURE_NO_WARNINGS
#include <math.h>
#include <stdlib.h>
#include <stdio.h>
#include "arrays.h"

double* full_elements(double* ptr_array, int size)
{
    if (!ptr_array || size <= 0) return NULL;
    double h = 0.0;
    for (int i = 0; i < size; i++)
    {
        ptr_array[i] = fabs(h - 2) + pow(h, 2);
        h += 4.0 / size;
    }
    return ptr_array;
}
double* zamena(const double* src, int n, int* out_size)
{
    if (!src || n <= 0 || !out_size) return NULL;

    *out_size = 0;

    int i = 0;
    while (i < n && ((int)src[i] % 2 != 0))
        i++;

    if (i >= n)
        return NULL;

    double* result = NULL;
    int count = 0;

    for (i = i + 1; i < n; i++)
    {
        if (((int)src[i] % 2) == 0)
            continue;

        double* tmp = realloc(result, (size_t)(count + 1) * sizeof(double));
        if (!tmp)
        {
            free(result);
            *out_size = 0;
            return NULL;
        }
        result = tmp;
        result[count++] = src[i];
    }

    *out_size = count;
    if (count == 0) {
        free(result);
        return NULL;
    }
    return result;
}

double* calc_elements(double* ptr_array, int size)
{
    if (!ptr_array || size <= 0) return NULL;
    double* res = (double*)malloc(size * sizeof(double));
    if (!res) return NULL;
    for (int i = 0; i < size; i++)
    {
        if (i % 2 == 0)
            res[i] = 1.0;
        else
            res[i] = ptr_array[i];
    }
    return res;
}

double* rotateRight(double* a, int n)
{
    if (n <= 0 || a == NULL) return NULL;

    double* res = (double*)malloc(n * sizeof(double));
    if (res == NULL) return NULL;
    for (int i = 0; i < n; i++)
        res[(i + 1) % n] = a[i];
    return res;
}

void put_array(double* ptr_array, int size)
{
    if (!ptr_array || size <= 0) {
        putchar('\n');
        return;
    }
    for (int i = 0; i < size; i++)
    {
        printf("%.4lf, ", ptr_array[i]);
    }
    putchar('\n');
}

int get_int(void)
{
    int x;
    scanf("%d", &x);
    return x;
}