# Программы занятия 25

Каждый файл — самостоятельное решение на C++17. Из корня этой папки можно скомпилировать его, например, так:

```bash
g++ -std=c++17 -O2 -Wall -Wextra rmq_generated.cpp -o rmq_generated
g++ -std=c++17 -O2 -Wall -Wextra window_min.cpp -o window_min
g++ -std=c++17 -O2 -Wall -Wextra euler_lca.cpp -o euler_lca
```

| Файл | Задача | Что показывает |
| --- | --- | --- |
| [`rmq_generated.cpp`](rmq_generated.cpp) | [1. Разреженные таблицы](https://codeforces.com/group/ByhdE7NWBK/contest/738186/problem/1) | Подготовка минимумов, запрос из двух блоков, генерация следующей пары |
| [`window_min.cpp`](window_min.cpp) | [2. Минимум в окне](https://codeforces.com/group/ByhdE7NWBK/contest/738186/problem/2) | Та же таблица для всех окон одной длины |
| [`euler_lca.cpp`](euler_lca.cpp) | [3. LCA - 2](https://codeforces.com/group/ByhdE7NWBK/contest/738186/problem/3) | Эйлеров обход, минимум по глубине и потоковая генерация запросов |

Проверка на примерах условий:

```text
rmq_generated: вход "10 8 12345\n3 9\n" → 5 3 1565158
window_min: вход "5\n3\n5\n3\n5\n2\n1\n" → 3, 2, 1 (по строкам)
euler_lca: вход "3 2\n0 1\n2 1\n1 1 0\n" → 2
```

Код сохраняет алгоритмы принятых посылок преподавателя. Названия переменных и несущественные детали оформления упрощены; в `euler_lca.cpp` DFS выполняется явным стеком, чтобы надёжно обработать длинную цепочку, сохранив тот же порядок эйлерова обхода.
