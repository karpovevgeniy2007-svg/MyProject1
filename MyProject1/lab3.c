#include "lab3.h"
#include <stdio.h>

int delim(int c) {
	return (c == ' ' || c == '.' || c == '\n' || c == ',' ||
		c == '!' || c == '?' || c == ';' || c == ':' || c == '\t');
}

int vowel(char ch) {
	if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'y' ||
		ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U' || ch == 'Y') return 1;
	if (ch == 'а' || ch == 'е' || ch == 'ё' || ch == 'и' || ch == 'о' ||
		ch == 'у' || ch == 'ы' || ch == 'э' || ch == 'ю' || ch == 'я' ||
		ch == 'А' || ch == 'Е' || ch == 'Ё' || ch == 'И' || ch == 'О' ||
		ch == 'У' || ch == 'Ы' || ch == 'Э' || ch == 'Ю' || ch == 'Я') return 1;
	return 0;
}

int letter(char ch) {
	if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) return 1;
	if ((ch >= 'а' && ch <= 'я') || (ch >= 'А' && ch <= 'Я') || ch == 'ё' || ch == 'Ё') return 1;
	return 0;
}

void run_lab3(void) {
	int c, last = 0, in = 0, count = 0;

	printf("\n--- Лабораторная работа №3 ---\n");
	printf("Введите текст (Ctrl+Z для завершения ввода):\n");

	// Очищаем буфер ввода перед getchar()
	while (getchar() != '\n');

	while ((c = getchar()) != EOF) {
		if (delim(c)) {
			if (in && last && letter(last) && !vowel(last)) count++;
			in = 0;
		}
		else {
			last = c;
			in = 1;
		}
	}
	if (in && last && letter(last) && !vowel(last)) count++;

	printf("\nКоличество слов, оканчивающихся на согласную: %d\n", count);
}