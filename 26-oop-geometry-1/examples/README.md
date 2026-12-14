# Запускаемые примеры занятия XXVI

Все программы написаны на C++17 и используют общий файл [geometry.hpp](geometry.hpp). Он собирает `Vec`, операторы и формулы ровно в том порядке, в котором они появляются в [конспекте](../README.md). В видео преподаватель постепенно дописывает один файл; отдельные `main` здесь нужны, чтобы можно было запустить каждую задачу независимо.

Из этой папки компилируйте нужный файл, например:

```bash
g++ -std=c++17 -O2 -Wall -Wextra -pedantic a_vectors.cpp -o a_vectors
./a_vectors
```

В Windows запустите `a_vectors.exe`. Для других задач замените имя файла и программы.

| Задача | Файл | Ключевая строка |
| --- | --- | --- |
| [A. Векторы](https://codeforces.com/group/ByhdE7NWBK/contest/738188/problem/A) | [a_vectors.cpp](a_vectors.cpp) | `a.len()`, `a+b`, `a*b`, `a%b` |
| [B. Площадь треугольника](https://codeforces.com/group/ByhdE7NWBK/contest/738188/problem/B) | [b_triangle.cpp](b_triangle.cpp) | `triangle_area(b-a,c-a)` |
| [C. В каком ухе жужжит?](https://codeforces.com/group/ByhdE7NWBK/contest/738188/problem/C) | [c_ear.cpp](c_ear.cpp) | знак `(b-a)%(c-a)` |
| [D. Угол между векторами](https://codeforces.com/group/ByhdE7NWBK/contest/738188/problem/D) | [d_angle.cpp](d_angle.cpp) | `angle(a,b)` |
| [F. Принадлежит ли точка углу](https://codeforces.com/group/ByhdE7NWBK/contest/738188/problem/F) | [f_in_angle.cpp](f_in_angle.cpp) | сумма двух углов с `eps`, случай `P=O` |

Как и на занятии, `Point` — второе имя для `Vec`. Целочисленные произведения в `geometry.hpp` вычисляются в `long long`, чтобы умножение координат не переполнило `int`; это защитное уточнение к показанному на доске коду. Функции возвращают ссылки на потоки ввода/вывода для цепочек вида `cin >> a >> b` и `cout << a << '\n'`.
