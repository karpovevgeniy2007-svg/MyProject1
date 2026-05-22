#define _CRT_SECURE_NO_WARNINGS
#include "lab4.h"
#include <stdio.h>

#define YES   1
#define NO    0
#define MAXLINE 1000

void process_line(char buffer[]);
void find_words(char buffer[], int* word_count, int* prev_start, int* prev_end);
void delete_word(char buffer[], int word_count, int prev_start, int prev_end);
void remove_extra_spaces(char buffer[]);

void run_lab4(void) {
	char line[MAXLINE];

	printf("\n--- Лабораторная работа №4 ---\n");
	printf("Удаление предпоследнего слова из строки\n\n");
	printf("Введите строку: ");

	// Очищаем буфер
	while (getchar() != '\n');

	fgets(line, MAXLINE, stdin);
	process_line(line);
	printf("Результат: %s\n", line);
}

void process_line(char buffer[]) {
	int word_count;
	int prev_start;
	int prev_end;

	find_words(buffer, &word_count, &prev_start, &prev_end);
	delete_word(buffer, word_count, prev_start, prev_end);
	remove_extra_spaces(buffer);
}

void find_words(char buffer[], int* word_count, int* prev_start, int* prev_end) {
	char c;
	int flag = NO;
	int i = 0;
	int start;
	int last_start, last_end;

	*word_count = 0;
	*prev_start = 0;
	*prev_end = 0;
	last_start = 0;
	last_end = 0;

	do {
		c = buffer[i];

		if (c == ' ' || c == '.' || c == ',' || c == '\n' || c == '\0') {
			if (flag == YES) {
				(*word_count)++;

				if (*word_count == 1) {
					*prev_start = start;
					*prev_end = i - 1;
				}
				else {
					*prev_start = last_start;
					*prev_end = last_end;
					last_start = start;
					last_end = i - 1;
				}
				flag = NO;
			}
		}
		else {
			if (flag == NO) {
				start = i;
				flag = YES;
			}
		}
		i++;
	} while (c != '\0');
}

void delete_word(char buffer[], int word_count, int prev_start, int prev_end) {
	char c;
	int i = 0;
	int pos = 0;

	do {
		c = buffer[i];

		if (word_count >= 2 && i >= prev_start && i <= prev_end) {
			i++;
			continue;
		}

		buffer[pos++] = c;
		i++;
	} while (c != '\0');
}

void remove_extra_spaces(char buffer[]) {
	char c;
	int i = 0;
	int pos = 0;

	do {
		c = buffer[i];

		if (c == ' ' && (buffer[i + 1] == ' ' || buffer[i + 1] == '\0')) {
			i++;
			continue;
		}

		buffer[pos++] = c;
		i++;
	} while (c != '\0');

	buffer[pos] = '\0';
}