#define _CRT_SECURE_NO_WARNINGS
#include "lab4.h"
#include <stdio.h>

#define YES   1
#define NO    0
#define MAXLINE 1000

void process_line_add(char buffer[]);
void find_words_add(char buffer[], int* word_count, int* prev_start, int* prev_end);
void delete_all_except_second_last(char buffer[], int word_count, int prev_start, int prev_end);
void remove_extra_spaces_add(char buffer[]);

void run_additional4(void) {
	char line[MAXLINE];
	FILE* file;

	printf("\n--- Дополнительное задание (к 4-й лабе) ---\n");
	printf("Оставить только предпоследнее слово\n\n");
	printf("Введите строку: ");

	// Очищаем буфер
	while (getchar() != '\n');

	fgets(line, MAXLINE, stdin);

	process_line_add(line);

	// Открываем файл для записи
	fopen_s(&file, "output.txt", "w");
	if (file == NULL) {
		printf("Ошибка создания файла!\n");
		return;
	}

	fprintf(file, "%s", line);
	fclose(file);

	printf("Результат сохранён в файл output.txt\n");
	printf("Результат: %s\n", line);
}

void process_line_add(char buffer[]) {
	int word_count;
	int prev_start;
	int prev_end;

	find_words_add(buffer, &word_count, &prev_start, &prev_end);
	delete_all_except_second_last(buffer, word_count, prev_start, prev_end);
	remove_extra_spaces_add(buffer);
}

void find_words_add(char buffer[], int* word_count, int* prev_start, int* prev_end) {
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

void delete_all_except_second_last(char buffer[], int word_count, int prev_start, int prev_end) {
	char c;
	int i = 0;
	int pos = 0;
	int in_word = NO;
	int word_index = 0;

	do {
		c = buffer[i];

		if (c == ' ' || c == '.' || c == ',' || c == '\n' || c == '\0') {
			if (in_word == YES) {
				word_index++;
				in_word = NO;
			}

			if (c != '\0' && word_index < word_count) {
				if (word_index == word_count - 2) {
					if (pos > 0 && buffer[pos - 1] != ' ') {
						buffer[pos++] = ' ';
					}
				}
			}
		}
		else {
			if (in_word == NO) {
				in_word = YES;
				if (word_index == 0 && i > 0) {
					word_index++;
				}
			}

			if (word_index == word_count - 1 || (word_index == 0 && word_count == 1)) {
				buffer[pos++] = c;
			}
		}
		i++;
	} while (c != '\0');

	// Убираем лишние пробелы в конце
	if (pos > 0 && buffer[pos - 1] == ' ')
		pos--;
	buffer[pos] = '\0';
}

void remove_extra_spaces_add(char buffer[]) {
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