#include "stats.h"
#include <stdio.h>

void load_stats(const char *filename, Stats *stats) {
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        // Если игрок запустил игру впервые и файла ещё нет — ставим нули
        stats->games_played = 0;
        stats->games_won = 0;
        stats->current_streak = 0;
        stats->max_streak = 0;
        return;
    }

    // Считываем 4 числа из файла. Если файл пустой или повреждён — ставим нули
    if (fscanf(file, "%d %d %d %d",
               &stats->games_played,
               &stats->games_won,
               &stats->current_streak,
               &stats->max_streak) != 4) {
        stats->games_played = 0;
        stats->games_won = 0;
        stats->current_streak = 0;
        stats->max_streak = 0;
    }

    fclose(file);
}

void update_and_save_stats(const char *filename, Stats *stats, int is_won) {
    stats->games_played++;

    if (is_won == 1) {
        stats->games_won++;
        stats->current_streak++;

        // Обновляем рекорд, если текущая серия побила прошлый максимум
        if (stats->current_streak > stats->max_streak) {
            stats->max_streak = stats->current_streak;
        }
    } else {
        // При проигрыше серия побед сбрасывается
        stats->current_streak = 0;
    }

    // Перезаписываем файл новыми данными
    FILE *file = fopen(filename, "w");
    if (file != NULL) {
        fprintf(file, "%d %d %d %d\n",
                stats->games_played,
                stats->games_won,
                stats->current_streak,
                stats->max_streak);
        fclose(file);
    }
}

void print_stats(const Stats *stats) {
    int win_percent = 0;
    if (stats->games_played > 0) {
        win_percent = (stats->games_won * 100) / stats->games_played;
    }

    printf("\n=== ВАША СТАТИСТИКА ===\n");
    printf("Сыграно игр:     %d\n", stats->games_played);
    printf("Побед:           %d (%d%%)\n", stats->games_won, win_percent);
    printf("Текущая серия:   %d\n", stats->current_streak);
    printf("Лучшая серия:    %d\n", stats->max_streak);
    printf("=======================\n");
}