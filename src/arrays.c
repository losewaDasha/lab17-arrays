#include "arrays.h"
#include <stdio.h>
#include <stdlib.h>

// Функция из задания на 1-м фото 
// Заполняет массив с клавиатуры. 
double* full_elements(double* ptr_array, int n) {
    if (ptr_array == NULL || n <= 0) return NULL;

    for (int i = 0; i < n; i++) {
        printf("Введите элемент [%d]: ", i);
        scanf("%lf", &ptr_array[i]);
    }
    return ptr_array;
}

// используем временный указатель для realloc, проверяем на NULL.
double* filter_from_first_negative(double* src_array, int n, int* out_size) {
    *out_size = 0; // Изначально размер нового массива 0
    if (src_array == NULL || n <= 0) return NULL;

    double* new_array = NULL;
    int found_negative = 0; // Флаг: нашли ли мы первое отрицательное число

    for (int i = 0; i < n; i++) {
        // Если уже нашли отрицательное ИЛИ текущий элемент отрицательный
        if (found_negative || src_array[i] < 0.0) {
            found_negative = 1;

            // Безопасный вызов realloc через временный указатель (обязательное требование)
            double* temp = realloc(new_array, (*out_size + 1) * sizeof(double));

            if (temp == NULL) {
                // Если память не выделилась, освобождаем то, что уже есть
                free(new_array);
                *out_size = 0;
                return NULL;
            }

            new_array = temp; // Если всё ок, обновляем указатель
            new_array[*out_size] = src_array[i]; // Добавляем элемент
            (*out_size)++; // Увеличиваем размер
        }
    }

    // Если отрицательных не было, new_array останется NULL, а *out_size = 0
    return new_array;
}