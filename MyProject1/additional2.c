#include "lab2.h"
#include <stdio.h>

// Дополнительное задание ко 2-й лабораторной (вычисление суммы в обратном порядке)
void run_additional2(void) {
	double x;
	int N;

	printf("\n--- Дополнительное задание (ко 2-й лабе) ---\n");
	printf("Вычисление суммы ряда в обратном порядке\n\n");

	printf("x = ");
	scanf_s("%lf", &x);
	printf("N = ");
	scanf_s("%d", &N);

	double sum = 0;
	double term = 1.0;

	for (int n = 1; n <= N - 1; n++) {
		term = term * x / n;
	}

	for (int n = N - 1; n >= 0; n--) {
		sum = sum + term;
		if (n > 0) {
			term = term * n / x;
		}
	}

	printf("sum = %f\n", sum);
}