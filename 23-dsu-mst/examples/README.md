# Программы занятия XXIII

Все программы самостоятельны и рассчитаны на C++17. Из этой папки компиляция, например:

```sh
g++ -std=c++17 -O2 -Wall -Wextra -pedantic prim_points.cpp -o prim_points
g++ -std=c++17 -O2 -Wall -Wextra -pedantic offline_cut.cpp -o offline_cut
g++ -std=c++17 -O2 -Wall -Wextra -pedantic kruskal.cpp -o kruskal
```

| Файл | Задача | Основа |
| --- | --- | --- |
| [`prim_points.cpp`](prim_points.cpp) | [1. Остовное дерево](https://codeforces.com/group/ByhdE7NWBK/contest/737590/problem/1) | Итоговый Прим из записи: расстояния вычисляются по мере надобности. |
| [`offline_cut.cpp`](offline_cut.cpp) | [2. Разрезание графа](https://codeforces.com/group/ByhdE7NWBK/contest/737590/problem/2) | Принятая авторская посылка: обратные команды и СНМ. |
| [`kruskal.cpp`](kruskal.cpp) | [3. Остовное дерево 2](https://codeforces.com/group/ByhdE7NWBK/contest/737590/problem/3) | Принятая авторская посылка: сортировка рёбер и СНМ. |

[К конспекту](../README.md)
