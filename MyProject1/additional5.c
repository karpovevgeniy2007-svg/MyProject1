#define _CRT_SECURE_NO_WARNINGS
#include "lab5.h"
#include <stdio.h>

#define N 10

void transform_array_min(int arr[], int size) {
	int min;
	int min_index;
	int i;

	// Ищем минимум
	min = arr[0];
	min_index = 0;

	for (i = 1; i < size; i++) {
		if (arr[i] < min) {
			min = arr[i];
			min_index = i;
		}
	}

	// Преобразование
	for (i = 0; i < size; i++) {
		if (i > min_index) {
			arr[i] = min;         // элементы правее минимума → значение минимума
		}
		// элементы левее минимума и сам минимум не меняем
	}
}

void run_additional5(void) {
	int x[N];
	int i;

	printf("\n--- Дополнительное задание (к 5-й лабе) ---\n");
	printf("Преобразование массива на основе минимального элемента\n\n");
	printf("Введите %d целых чисел:\n", N);

	// Очищаем буфер
	while (getchar() != '\n');

	for (i = 0; i < N; i++) {
		printf("x[%d] = ", i);
		scanf_s("%d", &x[i]);
	}

	transform_array_min(x, N);

	printf("\nРезультат: ");
	for (i = 0; i < N; i++) {
		printf("%d ", x[i]);
	}
	printf("\n");
}