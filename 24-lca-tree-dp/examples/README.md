# Программы занятия XXIV

Все программы самостоятельны и рассчитаны на C++17. Из этой папки их можно собрать так:

```sh
g++ -std=c++17 -O2 -Wall -Wextra -pedantic simple_paths.cpp -o simple_paths
g++ -std=c++17 -O2 -Wall -Wextra -pedantic level_ancestor.cpp -o level_ancestor
g++ -std=c++17 -O2 -Wall -Wextra -pedantic dynamic_lca.cpp -o dynamic_lca
g++ -std=c++17 -O2 -Wall -Wextra -pedantic path_sum.cpp -o path_sum
```

| Файл | Задача | Идея |
| --- | --- | --- |
| [`simple_paths.cpp`](simple_paths.cpp) | [1. Простые пути в дереве](https://codeforces.com/group/ByhdE7NWBK/contest/738108/problem/1) | Размеры поддеревьев и номера входящих рёбер. |
| [`level_ancestor.cpp`](level_ancestor.cpp) | [2. Медленный Level Ancestor](https://codeforces.com/group/ByhdE7NWBK/contest/738108/problem/2) | Двоичные подъёмы в статическом дереве. |
| [`dynamic_lca.cpp`](dynamic_lca.cpp) | [3. LCA](https://codeforces.com/group/ByhdE7NWBK/contest/738108/problem/3) | Построение строки подъёмов при добавлении вершины. |
| [`path_sum.cpp`](path_sum.cpp) | [4. Дуумвират](https://codeforces.com/group/ByhdE7NWBK/contest/738108/problem/4) | LCA и суммы двоичных прыжков. |

Как и в принятом коде занятия, обходы статических деревьев здесь рекурсивны. На платформах с маленьким стеком очень глубокое дерево может потребовать итеративного DFS.

[К конспекту](../README.md)
