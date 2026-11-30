# Девятая лабораторная работа

Логинимся:

![alt text](images/image.png)

Выбираем основной текстовый редактор:
![alt text](images/image-1.png)

# На оценку 3

1. Используем git status для проверки, на какой ветке мы находимся:
![alt text](images/image-2.png)
2. Посмотрим, как выглядит git log:
![alt text](images/image-3.png)
3. Создадим новый файл sort.c и вставим туда функцию сортировки:
![alt text](images/image-4.png)
4. Проверим, как теперь выглядит git status:
![alt text](images/image-5.png)
5. Добавим файл sort.c в область stage и снова проверим git status:
![alt text](images/image-6.png)
6. Закоммитим файл и проверим git status:
![alt text](images/image-7.png)
7. Добавим комментарий в файл и еще раз проверим git status:
![alt text](images/image-8.png)
![alt text](images/image-9.png)
8. Сделаем add для измененного файла и проверим git status:
![alt text](images/image-10.png)
9. Изменим файл еще раз (удалим старый комментарий), сделаем коммит:
![alt text](images/image-11.png)
10. Проверим, как сейчас выглядит git status и git log:
![alt text](images/image-12.png)
![alt text](images/image-13.png)
11. Добавим в stage и закоммитим последнее изменение:
![alt text](images/image-14.png)
12. Запушим всё в наш репозиторий:
![alt text](images/image-15.png)

# Ветки

13. Создадим новую ветку:
![alt text](images/image-16.png)
14. Используем git branch, чтобы увидеть новую созданную ветку:
![alt text](images/image-17.png)
15. Проверим, как изменяется вывод git status при переключении между master и mybranch:
![alt text](images/image-18.png)
![alt text](images/image-19.png)
16. Убедимся, что мы находимся на новой ветке, чтобы продолжить работу (текущая ветка помечена зеленым и звездочкой):
![alt text](images/image-20.png)
17. Создадим новый файл file1.txt и файл со своим именем:
![alt text](images/image-21.png)
18. Добавим и закоммитим эти файлы:
![alt text](images/image-22.png)
19. Вернемся к ветке main и используем git log --oneline --graph --all, чтобы увидеть, что ваша ветка
указывает на новый коммит, и что теперь у двух веток разные коммиты:
![alt text](images/image-23.png)
20. Переключимся на ветку mybranch:
![alt text](images/image-24.png)
21. Увидим, что file2.txt пропал:
![alt text](images/image-25.png)
22. С помощью git diff main посмотрим разницу между двумя ветками:
![alt text](images/image-26.png)
23. Закоммитим и запушим ветку mybranch:
![alt text](images/image-27.png)