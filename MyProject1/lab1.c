#include "lab1.h"
#include <stdio.h>

void run_lab1(void) {
	float L;
	float v1;
	float t;

	printf("\n--- Lab 1 ---\n");
	printf("L = ");
	scanf_s("%f", &L);
	printf("v1 = ");
	scanf_s("%f", &v1);

	t = 2 * L / v1;
	printf("time = %f\n", t);
}