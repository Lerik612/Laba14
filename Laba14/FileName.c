#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

void fill_elements(double* ptr_array, int n);
void put_elements(double* ptr_array, int n);
double sum_elements(double* ptr_array, int begin, int end);
int find_element(double* ptr_array, int n, double element);
int find_min_index(double* ptr_array, int n); 

int main() {
    setlocale(LC_ALL, ".UTF-8");
    int size;
    double array[100]; 

    printf("Введите размер массива: ");
    scanf("%d", &size);

    fill_elements(array, size);

    printf("\nВаш массив: ");
    put_elements(array, size);

    printf("Задание 2: \n");
    double sum = sum_elements(array, 0, 2);
    printf("\nСумма элементов с индекса 0 по 2: %.2lf\n", sum);

    int found_idx = find_element(array, size, 5.5);
    if (found_idx != -1) {
        printf("Число 5.5 найдено под индексом: %d\n", found_idx);
    }
    else {
        printf("Число 5.5 в массиве не найдено.\n");
    }

    printf("Задание 3: \n");
    int min_index = find_min_index(array, size);
    printf("\nИндекс минимального элемента: %d (число: %.2lf)\n", min_index, array[min_index]);

    return 0;
}

// РЕАЛИЗАЦИЯ ФУНКЦИЙ 

void fill_elements(double* ptr_array, int n) {
    printf("Введите %d чисел (можно дробные):\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%lf", &ptr_array[i]);
    }
}

void put_elements(double* ptr_array, int n) {
    for (int i = 0; i < n; i++) {
        printf("%.2lf ", ptr_array[i]);
    }
    printf("\n");
}

double sum_elements(double* ptr_array, int begin, int end) {
    double sum = 0.0;
    for (int i = begin; i <= end; i++) {
        sum += ptr_array[i];
    }
    return sum;
}

int find_element(double* ptr_array, int n, double element) {
    for (int i = 0; i < n; i++) {
        if (ptr_array[i] == element) {
            return i; 
        }
    }
    return -1; // Прошли весь массив, не нашли
}

int find_min_index(double* ptr_array, int n) {
    int min_idx = 0; 

    for (int i = 1; i < n; i++) {
        if (ptr_array[i] < ptr_array[min_idx]) {
            min_idx = i; 
        }
    }

    return min_idx; // Возвращаем найденный индекс
}