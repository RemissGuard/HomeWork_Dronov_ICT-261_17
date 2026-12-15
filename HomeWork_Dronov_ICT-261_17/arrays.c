#include <math.h>
#include <stdlib.h>
#include <math.h>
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
    if (out_size) *out_size = 0;
    if (!src || n <= 0 || !out_size) return NULL;

    int i = 0;
    while (i < n && src[i] != round(src[i] * 50.0) / 50.0)
        i++;

    double* result = NULL;
    int count = 0;

    for (i = i + 1; i < n; i++)
    {
        if (src[i] == round(src[i] * 50.0) / 50.0)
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
    return result;
}