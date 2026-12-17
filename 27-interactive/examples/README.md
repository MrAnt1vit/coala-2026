# Примеры к занятию XXVII

Для каждой разобранной задачи есть C++17 и Python 3. Программы предназначены для отправки в соответствующую задачу [контеста](https://codeforces.com/group/ByhdE7NWBK/contest/738190). **Их нельзя проверять как обычную задачу, подав целиком пример входа из условия**: после каждого запроса программа ожидает ответ именно на него.

| Задача | C++17 | Python 3 | Ключевая идея |
| --- | --- | --- | --- |
| [A](https://codeforces.com/group/ByhdE7NWBK/contest/738190/problem/A) | [a_guess.cpp](a_guess.cpp) | [a_guess.py](a_guess.py) | бинарный поиск, догадка без `?` |
| [B](https://codeforces.com/group/ByhdE7NWBK/contest/738190/problem/B) | [b_lost.cpp](b_lost.cpp) | [b_lost.py](b_lost.py) | четыре произведения, общая середина |
| [C](https://codeforces.com/group/ByhdE7NWBK/contest/738190/problem/C) | [c_single.cpp](c_single.cpp) | [c_single.py](c_single.py) | бинарный поиск первой неравной пары |
| [D](https://codeforces.com/group/ByhdE7NWBK/contest/738190/problem/D) | [d_restore.cpp](d_restore.cpp) | [d_restore.py](d_restore.py) | три суммы, затем по одной сумме на элемент |
| [E](https://codeforces.com/group/ByhdE7NWBK/contest/738190/problem/E) | [e_chocolate.cpp](e_chocolate.cpp) | [e_chocolate.py](e_chocolate.py) | сравнение двух остатков в обе стороны |

Пример компиляции C++ из этой папки:

```bash
g++ -std=c++17 -O2 -Wall -Wextra -pedantic c_single.cpp -o c_single
```

Для самостоятельной локальной проверки нужен процесс, исполняющий роль интерактора: он читает строку запроса, вычисляет ответ и отдаёт его программе. При ручном запуске вводите ответ **после каждого** запроса, а не все ответы заранее. В C++ `std::endl`, в Python `flush=True` обеспечивают отправку строки до попытки читать ответ.
