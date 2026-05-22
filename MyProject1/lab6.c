#define _CRT_SECURE_NO_WARNINGS
#include "lab6.h"
#include <stdio.h>

#define N 4

// Функция для обработки матрицы
void process_matrix(int x[N][N]) {
	int sum_above = 0;  // сумма элементов над главной диагональю
	int sum_below = 0;  // сумма элементов под главной диагональю
	int i, j;

	// вычисление суммы элементов над и под главной диагональю
	for (i = 0; i < N; i++) {
		for (j = 0; j < N; j++) {
			if (j > i)           // элементы над главной диагональю
				sum_above += x[i][j];
			else if (j < i)      // элементы под главной диагональю
				sum_below += x[i][j];
		}
	}

	printf("\nСумма над главной диагональю: %d\n", sum_above);
	printf("Сумма под главной диагональю: %d\n", sum_below);

	// обнуление элементов в зависимости от условия
	if (sum_above < sum_below) {
		printf("Обнуляем элементы НАД главной диагональю\n");
		// обнуляем элементы над главной диагональю
		for (i = 0; i < N; i++)
			for (j = i + 1; j < N; j++)
				x[i][j] = 0;
	}
	else {
		printf("Обнуляем элементы ПОД главной диагональю\n");
		// обнуляем элементы под главной диагональю
		for (i = 0; i < N; i++)
			for (j = 0; j < i; j++)
				x[i][j] = 0;
	}
}

// Функция для ввода матрицы
void input_matrix(int x[N][N]) {
	int i, j;
	printf("\n--- Лабораторная работа №6 ---\n");
	printf("Введите элементы матрицы %d x %d:\n", N, N);
	for (i = 0; i < N; i++) {
		for (j = 0; j < N; j++) {
			printf("x[%d][%d] = ", i, j);
			scanf_s("%d", &x[i][j]);
		}
	}
}

// Функция для вывода матрицы
void print_matrix(int x[N][N]) {
	int i, j;
	printf("\nРезультирующая матрица:\n");
	for (i = 0; i < N; i++) {
		for (j = 0; j < N; j++) {
			printf("%4d ", x[i][j]);
		}
		printf("\n");
	}
}

void run_lab6(void) {
	int x[N][N];

	// Очищаем буфер
	while (getchar() != '\n');

	input_matrix(x);
	process_matrix(x);
	print_matrix(x);
}