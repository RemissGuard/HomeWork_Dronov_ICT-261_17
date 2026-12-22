#ifndef ARRAYS_H
#define ARRAYS_H
int get_int(void);
double* full_elements(double* ptr_array, int size);
double* zamena(const double* src, int n, int* out_size);
double* calc_elements(double* ptr_array, int size);
double* rotateRight(double* a, int n);
void put_array(double* ptr_array, int size);
#endif