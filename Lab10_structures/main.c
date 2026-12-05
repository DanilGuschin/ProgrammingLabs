#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <windows.h>
#include "dictionary.h"
#include "checker.h"
#include "stats.h"
#include "ui.h"

int main(void) {
    SetConsoleOutputCP(65001);
    srand(time(NULL));

    // 1. Загружаем статистику (Модуль 3)
    Stats player_stats;
    load_stats("scores.txt", &player_stats);

    // 2. Загружаем словарь (Модуль 1)
    char words[MAX_WORDS][MAX_LEN];
    int count = load_words("words.txt", words, WORD_LEN);
    if (count == 0) {
        printf("Ошибка загрузки словаря.\n");
        return 1;
    }

    char secret[MAX_LEN];
    get_random_word(words, count, secret);

    // Массивы для хранения истории всех попыток и состояния клавиатуры (Модуль 4)
    char guesses[MAX_ATTEMPTS][WORD_LEN + 1];
    int results[MAX_ATTEMPTS][WORD_LEN];
    int keyboard[26];
    for (int i = 0; i < 26; i++) {
        keyboard[i] = -1; // Все клавиши изначально не использованы
    }

    int attempts_done = 0;
    int is_won = 0;
    char message[100] = ""; // Сообщение об ошибке ввода, если игрок ошибся

    // Главный игровой цикл
    while (attempts_done < MAX_ATTEMPTS && is_won == 0) {
        system("cls"); // Очищаем консоль перед перерисовкой поля
        printf("=== ИГРА WORDLE ===\n");
        
        print_board(guesses, results, attempts_done);
        print_keyboard(keyboard);

        if (message[0] != '\0') {
            printf("Внимание: %s\n", message);
            message[0] = '\0'; // Очищаем сообщение после показа
        }

        char guess[MAX_LEN];
        printf("Попытка %d из %d. Введите слово: ", attempts_done + 1, MAX_ATTEMPTS);
        scanf("%19s", guess);

        // Проверяем длину
        if ((int)strlen(guess) != WORD_LEN) {
            strcpy(message, "Нужно слово ровно из 5 букв!");
            continue;
        }

        // Проверяем наличие в словаре
        if (is_in_dictionary(words, count, guess) == 0) {
            strcpy(message, "Такого слова нет в словаре!");
            continue;
        }

        // Проверяем буквы (Модуль 2)
        check_guess(secret, guess, results[attempts_done], WORD_LEN);
        strcpy(guesses[attempts_done], guess);
        update_keyboard(keyboard, guess, results[attempts_done], WORD_LEN);

        // Считаем зелёные буквы
        int correct_letters = 0;
        for (int i = 0; i < WORD_LEN; i++) {
            if (results[attempts_done][i] == LETTER_CORRECT) {
                correct_letters++;
            }
        }

        attempts_done++;

        if (correct_letters == WORD_LEN) {
            is_won = 1;
        }
    }

    // Финальная отрисовка поля после завершения игры
    system("cls");
    printf("=== ИГРА WORDLE ===\n");
    print_board(guesses, results, attempts_done);
    print_keyboard(keyboard);

    if (is_won == 1) {
        printf("Победа! Вы угадали слово «%s» с %d-й попытки!\n", secret, attempts_done);
    } else {
        printf("Попытки закончились! Было загадано слово: %s\n", secret);
    }

    // Сохраняем и показываем статистику (Модуль 3)
    update_and_save_stats("scores.txt", &player_stats, is_won);
    print_stats(&player_stats);

    return 0;
}