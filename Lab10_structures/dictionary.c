#include "dictionary.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

// Вспомогательная функция: переводит все буквы слова в нижний регистр
void to_lower_word(char *word) {
    for (int i = 0; word[i] != '\0'; i++) {
        word[i] = tolower((unsigned char)word[i]);
    }
}

int load_words(const char *filename, char words[MAX_WORDS][MAX_LEN], int target_len) {
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        return 0; // Не удалось открыть файл
    }

    int count = 0;
    char temp[MAX_LEN];

    // Читаем по одному слову из файла, пока не кончится файл или место в массиве
    while (fscanf(file, "%19s", temp) == 1 && count < MAX_WORDS) {
        to_lower_word(temp);

        // Если длина слова совпадает с нужной — сохраняем его
        if ((int)strlen(temp) == target_len) {
            strcpy(words[count], temp);
            count++;
        }
    }

    fclose(file);
    return count;
}

void get_random_word(char words[MAX_WORDS][MAX_LEN], int count, char *secret) {
    int random_index = rand() % count;
    strcpy(secret, words[random_index]);
}

int is_in_dictionary(char words[MAX_WORDS][MAX_LEN], int count, const char *guess) {
    char temp[MAX_LEN];
    strcpy(temp, guess);
    to_lower_word(temp);

    // Обычным циклом пробегаем по всем словам и сравниваем
    for (int i = 0; i < count; i++) {
        if (strcmp(words[i], temp) == 0) {
            return 1; // Нашли!
        }
    }
    return 0; // Не нашли
}