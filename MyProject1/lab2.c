#include "lab2.h"
#include <stdio.h>

void run_lab2(void) {
	double x;
	int N;

	printf("\n--- Лабораторная работа №2 ---\n");
	printf("Вычисление суммы ряда (e^x)\n\n");

	printf("x = ");
	scanf_s("%lf", &x);
	printf("N = ");
	scanf_s("%d", &N);

	double sum = 0;
	double term = 1;

	for (int n = 0; n < N; n++) {
		sum = sum + term;
		term = term * x / (n + 1);
	}

	printf("Sum = %f\n", sum);
}