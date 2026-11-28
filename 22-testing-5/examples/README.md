# Программы к разбору тестирования 5

Каждый файл — самостоятельная программа C++17. Из этой папки можно собрать любую задачу, например:

```powershell
g++ -std=c++17 -O2 -Wall -Wextra -pedantic a_rectangles.cpp -o a_rectangles.exe
./a_rectangles.exe
```

Программа ждёт входные данные задачи и выводит ответ в стандартный вывод.

| Задача | Файл | Основная идея |
| --- | --- | --- |
| A | [a_rectangles.cpp](a_rectangles.cpp) | Четыре границы пересечения |
| B | [b_schedule.cpp](b_schedule.cpp) | Наибольшее перекрытие через префикс-функцию |
| C | [c_max_count.cpp](c_max_count.cpp) | Максимум и его количество в дереве |
| D | [d_first_ge.cpp](d_first_ge.cpp) | Первый подходящий элемент по максимуму вершины |
| E | [e_kth_zero.cpp](e_kth_zero.cpp) | Число нулей и спуск за k-м |
| F | [f_good_substrings.cpp](f_good_substrings.cpp) | Два полиномиальных хеша и множество |
| ZA | [za_bear_walls.cpp](za_bear_walls.cpp) | Разности соседей и КМП |
| ZB | [zb_tavas.cpp](zb_tavas.cpp) | Совместимость перекрытий и свободные позиции |

[Вернуться к разбору](../README.md).
