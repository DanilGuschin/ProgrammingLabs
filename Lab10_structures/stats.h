#ifndef STATS_H
#define STATS_H

typedef struct {
    int games_played;    // Всего сыграно игр
    int games_won;       // Всего побед
    int current_streak;  // Текущая серия побед подряд
    int max_streak;      // Лучшая серия побед за всё время
} Stats;

// Загружает статистику из файла (если файла нет, обнуляет счётчики)
void load_stats(const char *filename, Stats *stats);

// Обновляет статистику после игры (is_won = 1 при победе, 0 при поражении) и сохраняет в файл
void update_and_save_stats(const char *filename, Stats *stats, int is_won);

// Красиво выводит статистику на экран
void print_stats(const Stats *stats);

#endif