#include <stdio.h>
#include <stdlib.h>
#include "arrays.h"

int main() {
    int n;
    printf("Введите размер исходного массива (n): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Ошибка: неверный размер.\n");
        return 1;
    }

    double* src_array = (double*)malloc(n * sizeof(double));
    if (src_array == NULL) {
        printf("Ошибка выделения памяти.\n");
        return 1;
    }

    printf("Заполнение исходного массива:\n");
    full_elements(src_array, n);

    // Вывод исходного массива
    printf("\nИсходный массив: ");
    for (int i = 0; i < n; i++) {
        printf("%.2lf ", src_array[i]);
    }
    printf("\n");

    int new_size = 0;
    double* result_array = filter_from_first_negative(src_array, n, &new_size);

    // Вывод результата
    printf("\n--- Результат ---\n");
    if (result_array == NULL || new_size == 0) {
        printf("Подходящих элементов не найдено (нет отрицательных чисел).\n");
    }
    else {
        printf("Новый массив (начиная с первого отрицательного):\n");
        for (int i = 0; i < new_size; i++) {
            printf("%.2lf ", result_array[i]);
        }
        printf("\nРазмер нового массива: %d\n", new_size);
    }

    // Шаг 10: Освобождение памяти
    free(src_array);
    free(result_array);

    return 0;
}