#ifndef DICTIONARY_H
#define DICTIONARY_H

#define MAX_WORDS 2380   // Максимум слов в словаре
#define MAX_LEN 20       // Максимальная длина одного слова

// Загружает слова нужной длины из файла в массив. Возвращает количество слов.
int load_words(const char *filename, char words[MAX_WORDS][MAX_LEN], int target_len);

// Выбирает случайное слово и копирует его в переменную secret
void get_random_word(char words[MAX_WORDS][MAX_LEN], int count, char *secret);

// Проверяет, есть ли слово в массиве (возвращает 1 если да, 0 если нет)
int is_in_dictionary(char words[MAX_WORDS][MAX_LEN], int count, const char *guess);

#endif