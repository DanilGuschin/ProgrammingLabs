#ifndef CHECKER_H
#define CHECKER_H

#define LETTER_ABSENT  0   // Нет совсем
#define LETTER_PRESENT 1   // Есть в слове (не на своём месте)
#define LETTER_CORRECT 2   // На своём месте

// Сравнивает guess с secret и записывает результат для каждой буквы в массив result
void check_guess(const char *secret, const char *guess, int result[], int len);

#endif