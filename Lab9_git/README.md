# Девятая лабораторная работа

Логинимся:

![alt text](images/image.png)

Выбираем основной текстовый редактор:

![alt text](images/image-1.png)

## На оценку 3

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

### Ветки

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

## На оценку 4

24. Переключимся на ветку mybranch (сейчас мы и так в ней)

25. Добавим в sort.c функцию main и массив int a[] = {4, 2, 0}:

![alt text](images/image-28.png)

26. Посмотрим, что нам говорит git diff:

![alt text](images/image-29.png)

![alt text](images/image-30.png)

27. Посмотрим, что нам говорит git diff --staged (он должен быть пустым):

![alt text](images/image-31.png)

28. Добавим файл sort.c в staged и снова проверим git diff и git diff --staged:

![alt text](images/image-32.png)

29. Удалим любое число из массива и еще раз проверим git diff и git diff --staged:

![alt text](images/image-33.png)

![alt text](images/image-34.png)

Что произошло: сначала sort.c был Unmodified, а когда мы добавили в него массив, он стал Modified. Git diff выдавал нам вообще все строки, которые мы изменили, а git diff --staged ничего, так как в состоянии Staged не было ни одного файла. Когда мы сделали git add sort.c, этот файл попал в состояние Staged, и поэтому он отображался в git diff --staged. Когда мы удалили из массива число, изменения сразу отобразились в git diff, но не в git diff --staged, так как для измененной версии файла мы не делали git add sort.c. 

30. Запустим git status и увидим, что sort.c присутствует в выводе дважды:
![alt text](images/image-35.png)

31. Запустим git restore --staged sort.c, чтобы отменить индексацию
изменения, и проверим, что теперь выведет git status:

![alt text](images/image-36.png)

32. Индексируем изменения и сделаем коммит:

![alt text](images/image-37.png)

33. Посмотрим журнал (git log). Сейчас он выглядит как очень длинный список всех коммитов, которые мы сделали.

34. Добавим в sort.c в main printf("hello git\n");

Содержмое файла будет таким:

![alt text](images/image-38.png)

35. Посмотрим, что нам говорит git status:

![alt text](images/image-39.png)

36. Запустим git restore sort.c и посмотрим содержимое sort.c:

![alt text](images/image-40.png)

![alt text](images/image-41.png)

Видим, что добавленный printf пропал

37. Проверим git status:

![alt text](images/image-42.png)

38. Закоммитим и запушим mybranch:

![alt text](images/image-43.png)

### Ветки и ff-merge

39. Создадим файл greetings.txt, проиндексируем и закоммитим его:

![alt text](images/image-44.png)

40. Закоммитим его:

![alt text](images/image-45.png)

41. Добавим в этот же файл текст "hello" и снова проиндексируем и закоммитим:

![alt text](images/image-46.png)

42. Создадим новую ветку features/uppercase и переключимся на нее:

![alt text](images/image-47.png)

43. Посмотрим, что выведет git status:

![alt text](images/image-48.png)

44. Изменим текст в greetings.txt на HELLO, добавим файл и закоммитим его:

![alt text](images/image-49.png)

45. Посмотрим вывод git branch:

![alt text](images/image-50.png)

46. Посмотрим вывод git log --oneline --graph --all:

![alt text](images/image-51.png)

47. Переключимся на главную ветку:

![alt text](images/image-52.png)

48. Сравним ветки:

Содержмое файла greetings.txt в ветке main:

![alt text](images/image-53.png)

В ветке mybranch:

![alt text](images/image-54.png)

В ветке features/uppercase:

![alt text](images/image-55.png)

49. Объединим все ветки и посмотрим содержимое файла greetings.txt

![alt text](images/image-56.png)

50. Удалим ветку features/uppercase и посмотрим вывод git log --oneline --graph –all:

![alt text](images/image-57.png)