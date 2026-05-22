#define _CRT_SECURE_NO_WARNINGS
#include "lab3.h"
#include <stdio.h>

int delim3(int c) {
	return (c == ' ' || c == '.' || c == '\n' || c == ',' ||
		c == '!' || c == '?' || c == ';' || c == ':' || c == '\t');
}

int vowel3(char ch) {
	if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'y' ||
		ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U' || ch == 'Y') return 1;
	if (ch == 'а' || ch == 'е' || ch == 'ё' || ch == 'и' || ch == 'о' ||
		ch == 'у' || ch == 'ы' || ch == 'э' || ch == 'ю' || ch == 'я' ||
		ch == 'А' || ch == 'Е' || ch == 'Ё' || ch == 'И' || ch == 'О' ||
		ch == 'У' || ch == 'Ы' || ch == 'Э' || ch == 'Ю' || ch == 'Я') return 1;
	return 0;
}

char swap_case(char ch) {
	if (ch >= 'a' && ch <= 'z') return ch - 32;
	if (ch >= 'A' && ch <= 'Z') return ch + 32;
	if (ch >= 'а' && ch <= 'я') return ch - 32;
	if (ch >= 'А' && ch <= 'Я') return ch + 32;
	if (ch == 'ё') return 'Ё';
	if (ch == 'Ё') return 'ё';
	return ch;
}

void run_additional3(void) {
	int c;
	FILE* temp = tmpfile();
	int in_word = 0;
	int first, need_transform;

	printf("\n--- Дополнительное задание (к 3-й лабе) ---\n");
	printf("Введите текст (Ctrl+Z для завершения ввода):\n");

	// Очищаем буфер ввода
	while (getchar() != '\n');

	if (!temp) {
		printf("Ошибка создания временного файла\n");
		return;
	}

	while ((c = getchar()) != EOF) {
		if (delim3(c)) {
			if (in_word) {
				rewind(temp);
				int ch;
				while ((ch = fgetc(temp)) != EOF) {
					putchar(need_transform ? swap_case(ch) : ch);
				}
				in_word = 0;
			}
			putchar(c);
		}
		else {
			if (!in_word) {
				first = c;
				need_transform = vowel3(first);
				in_word = 1;
			}
			fputc(c, temp);
		}
	}

	if (in_word) {
		rewind(temp);
		int ch;
		while ((ch = fgetc(temp)) != EOF) {
			putchar(need_transform ? swap_case(ch) : ch);
		}
	}

	fclose(temp);
	printf("\n");
}