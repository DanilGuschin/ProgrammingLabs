#include "checker.h"
#include <ctype.h>

void check_guess(const char *secret, const char *guess, int result[], int len) {
    int used[20] = {0}; // Отметки, какие буквы загаданного слова уже сработали

    // Шаг 0: изначально считаем, что ни одна буква не подошла (статус 0)
    for (int i = 0; i < len; i++) {
        result[i] = LETTER_ABSENT;
    }

    // Шаг 1 (Первый проход): ищем буквы строго на своих местах
    for (int i = 0; i < len; i++) {
        char s = tolower((unsigned char)secret[i]);
        char g = tolower((unsigned char)guess[i]);

        if (g == s) {
            result[i] = LETTER_CORRECT;
            used[i] = 1; // Помечаем букву загаданного слова как занятую
        }
    }

    // Шаг 2 (Второй проход): ищем оставшиеся буквы на чужих позициях
    for (int i = 0; i < len; i++) {
        if (result[i] == LETTER_CORRECT) {
            continue; // Эту букву уже угадали на Шаге 1, пропускаем
        }

        char g = tolower((unsigned char)guess[i]);

        for (int j = 0; j < len; j++) {
            char s = tolower((unsigned char)secret[j]);

            // Если буква не была использована ранее и совпала
            if (used[j] == 0 && g == s) {
                result[i] = LETTER_PRESENT;
                used[j] = 1; // Занимаем эту букву, чтобы она не сработала повторно
                break;       // Прекращаем поиск для текущей буквы догадки
            }
        }
    }
}