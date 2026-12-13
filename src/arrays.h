#ifndef ARRAYS_H
#define ARRAYS_H

// Функция заполнения массива значениями (из 1-го фото)
double* full_elements(double* ptr_array, int n);

double* filter_from_first_negative(double* src_array, int n, int* out_size);

#endif