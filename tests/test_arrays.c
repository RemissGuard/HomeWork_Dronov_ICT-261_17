#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "..\HomeWork_Dronov_ICT-261_17\arrays.h"

int main(void)
{
    system("chcp 65001");
    int sz;
    double* r;
    double a1[] = { 0.04, 0.03, 0.08, 0.05, 0.07 };
    r = zamena(a1, 5, &sz);
    if (!r || sz != 3 || r[0] != 0.03 || r[1] != 0.05 || r[2] != 0.07)
    {
        printf("FAIL: массив 1\n");
        return 1;
    }
    free(r);

    double a2[] = { 2, 2.44, 1.75, 3.5, 2.46 };
    r = zamena(a2, 5, &sz);
    if (!r || sz != 1 || r[0] != 1.75)
    {
        printf("FAIL: массив 2\n");
        return 1;
    }
    free(r);

    double a3[4];
    if (full_elements(a3, 4) != a3 || a3[0] != 2 || a3[1] != 2 || a3[2] != 4 || a3[3] != 10)
    {
        printf("FAIL: массив 3 (full_elements)\n");
        return 1;
    }
    r = zamena(a3, 4, &sz);
    if (r != NULL || sz != 0)
    {
        printf("FAIL: массив 3 (zamena)\n");
        return 1;
    }

    printf("Все тесты пройдены\n");
    return 0;
}