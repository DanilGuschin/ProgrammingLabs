CC = gcc
CFLAGS = -Wall -Wextra

# Имя итоговой программы
TARGET = wordle.exe

# Список всех файлов с кодом и объектных файлов
SRCS = main.c dictionary.c checker.c stats.c ui.c
OBJS = $(SRCS:.c=.o)

# Главное правило: собрать программу из объектных файлов
$(TARGET): $(OBJS)
	$(CC) $(OBJS) -o $(TARGET)

# Правило превращения каждого .c файла в промежуточный .o файл
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# Правило для очистки папки от временных файлов
clean:
	del /Q *.o $(TARGET) 2>nul || true