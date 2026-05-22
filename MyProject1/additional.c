#include "additional.h"
#include <stdio.h>

float calcTime(float L, float v1) {
	return 2 * L / v1;
}

void run_additional(void) {
	float L;
	float v1;
	float t;

	printf("\n--- Additional ---\n");
	printf("L = ");
	scanf_s("%f", &L);
	printf("v1 = ");
	scanf_s("%f", &v1);

	t = calcTime(L, v1);
	printf("time = %f\n", t);
}