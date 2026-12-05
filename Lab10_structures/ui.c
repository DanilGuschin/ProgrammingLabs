#include "ui.h"
#include "checker.h"
#include <stdio.h>
#include <ctype.h>

// ANSI-коды цветов для консоли
#define COLOR_RESET   "\033[0m"
#define COLOR_GREEN   "\033[42;30m"  // Зелёный фон, чёрный текст
#define COLOR_YELLOW  "\033[43;30m"  // Жёлтый фон, чёрный текст
#define COLOR_GRAY    "\033[100;37m" // Тёмно-серый фон, белый текст
#define COLOR_DEFAULT "\033[47;30m"  // Светлый фон для ненажатых клавиш

// Вспомогательная функция: печатает одну букву в нужном цвете
static void print_colored_letter(char ch, int status) {
    char upper = toupper((unsigned char)ch);
    if (status == LETTER_CORRECT) {
        printf("%s %c %s ", COLOR_GREEN, upper, COLOR_RESET);
    } else if (status == LETTER_PRESENT) {
        printf("%s %c %s ", COLOR_YELLOW, upper, COLOR_RESET);
    } else if (status == LETTER_ABSENT) {
        printf("%s %c %s ", COLOR_GRAY, upper, COLOR_RESET);
    } else {
        printf("%s %c %s ", COLOR_DEFAULT, upper, COLOR_RESET);
    }
}

void update_keyboard(int keyboard[26], const char *guess, const int result[], int len) {
    for (int i = 0; i < len; i++) {
        char lower = tolower((unsigned char)guess[i]);
        if (lower >= 'a' && lower <= 'z') {
            int index = lower - 'a'; // Превращаем 'a'..'z' в индекс 0..25
            // Обновляем статус клавиши, только если новый статус "старше" прежнего
            if (result[i] > keyboard[index]) {
                keyboard[index] = result[i];
            }
        }
    }
}

void print_board(char guesses[MAX_ATTEMPTS][WORD_LEN + 1], int results[MAX_ATTEMPTS][WORD_LEN], int attempts_done) {
    printf("\n");
    for (int row = 0; row < MAX_ATTEMPTS; row++) {
        printf("   ");
        if (row < attempts_done) {
            // Рисуем уже введённое слово с цветными подсказками
            for (int col = 0; col < WORD_LEN; col++) {
                print_colored_letter(guesses[row][col], results[row][col]);
            }
        } else {
            // Рисуем пустые клеточки для оставшихся попыток
            for (int col = 0; col < WORD_LEN; col++) {
                printf("[ ] ");
            }
        }
        printf("\n\n");
    }
}

void print_keyboard(const int keyboard[26]) {
    const char *rows[3] = {
        "qwertyuiop",
        "asdfghjkl",
        "zxcvbnm"
    };

    for (int r = 0; r < 3; r++) {
        // Небольшой отступ лесенкой, как на настоящей клавиатуре
        if (r == 1) printf("  ");
        if (r == 2) printf("     ");

        for (int i = 0; rows[r][i] != '\0'; i++) {
            char ch = rows[r][i];
            int status = keyboard[ch - 'a'];
            print_colored_letter(ch, status);
        }
        printf("\n\n");
    }
}