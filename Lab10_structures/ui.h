#ifndef UI_H
#define UI_H

#define MAX_ATTEMPTS 6
#define WORD_LEN 5

// Обновляет цвета клавиш на клавиатуре после очередной попытки
void update_keyboard(int keyboard[26], const char *guess, const int result[], int len);

// Рисует сетку всех попыток (сделанных и пустых) с цветами
void print_board(char guesses[MAX_ATTEMPTS][WORD_LEN + 1], int results[MAX_ATTEMPTS][WORD_LEN], int attempts_done);

// Рисует экранную клавиатуру QWERTY с цветами использованных букв
void print_keyboard(const int keyboard[26]);

#endif