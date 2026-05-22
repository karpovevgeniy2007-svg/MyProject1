#define _CRT_SECURE_NO_WARNINGS
#include "lab5.h"
#include <stdio.h>

#define N 10

void transform_array_max(int arr[], int size) {
	int max;
	int max_index;
	int i;

	// Ищем максимум
	max = arr[0];
	max_index = 0;

	for (i = 1; i < size; i++) {
		if (arr[i] > max) {
			max = arr[i];
			max_index = i;
		}
	}

	// Преобразование
	for (i = 0; i < size; i++) {
		if (i < max_index) {
			arr[i] = 0;           // элементы левее максимума → 0
		}
		else if (i > max_index) {
			arr[i] = max;         // элементы правее максимума → значение максимума
		}
		// сам максимум (i == max_index) не меняем
	}
}

void run_lab5(void) {
	int x[N];
	int i;

	printf("\n--- Лабораторная работа №5 ---\n");
	printf("Преобразование массива на основе максимального элемента\n\n");
	printf("Введите %d целых чисел:\n", N);

	// Очищаем буфер
	while (getchar() != '\n');

	for (i = 0; i < N; i++) {
		printf("x[%d] = ", i);
		scanf_s("%d", &x[i]);
	}

	transform_array_max(x, N);

	printf("\nРезультат: ");
	for (i = 0; i < N; i++) {
		printf("%d ", x[i]);
	}
	printf("\n");
}