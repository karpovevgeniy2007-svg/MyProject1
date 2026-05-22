#include <stdio.h>
#include "lab1.h"
#include "additional.h"
#include "lab2.h"
#include "lab3.h"
#include "lab4.h"
#include "lab5.h"
#include "lab6.h"

void print_menu() {
	printf("\n--- Главное меню ---\n");
	printf("1.  Лабораторная работа №1 (время до остановки)\n");
	printf("2.  Дополнительное задание №1 (функция calcTime)\n");
	printf("3.  Лабораторная работа №2 (сумма ряда e^x)\n");
	printf("4.  Дополнительное задание №2 (сумма ряда в обратном порядке)\n");
	printf("5.  Лабораторная работа №3 (слова на согласную)\n");
	printf("6.  Дополнительное задание №3 (инвертировать регистр)\n");
	printf("7.  Лабораторная работа №4 (удалить предпоследнее слово)\n");
	printf("8.  Дополнительное задание №4 (оставить только предпоследнее слово)\n");
	printf("9.  Лабораторная работа №5 (преобразование по максимуму)\n");
	printf("10. Дополнительное задание №5 (преобразование по минимуму)\n");
	printf("11. Лабораторная работа №6 (матрица 4x4, диагонали)\n");
	printf("0.  Выход\n");
	printf("Ваш выбор: ");
}

int main() {
	int choice;
	int running = 1;

	while (running) {
		print_menu();

		if (scanf_s("%d", &choice) != 1) {
			printf("Ошибка ввода. Введите число.\n");
			while (getchar() != '\n');
			continue;
		}

		switch (choice) {
		case 1:  run_lab1(); break;
		case 2:  run_additional(); break;
		case 3:  run_lab2(); break;
		case 4:  run_additional2(); break;
		case 5:  run_lab3(); break;
		case 6:  run_additional3(); break;
		case 7:  run_lab4(); break;
		case 8:  run_additional4(); break;
		case 9:  run_lab5(); break;
		case 10: run_additional5(); break;
		case 11: run_lab6(); break;
		case 0:
			printf("Выход из программы.\n");
			running = 0;
			break;
		default:
			printf("Неверный выбор. Попробуйте снова.\n");
			break;
		}
	}
	return 0;
}