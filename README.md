# Лабораторная работа №5. Алгоритмы на графах

## Описание
Реализация алгоритма Дейкстры для поиска кратчайшего пути. Граф представлен матрицей смежности.

## Вариант
N=16. Представление: матрица смежности. Алгоритм: Дейкстра.

## Структура проекта
```

untitled3/
├── src/
│   ├── structures/
│   │   └── graph.h
│   └── functions/
│       ├── graph_functions.h
│       └── graph_functions.c
├── tests.cpp        # GTest
├── cli.c            # CLI
├── benchmark.c      # Benchmarking
├── main.c
├── CMakeLists.txt
├── README.md
├── report.md
└── .gitignore

```

## Реализованные функции
- `createGraph` — создание графа
- `addEdge` — добавление ребра
- `dijkstra` — поиск кратчайших путей
- `printPath` — вывод пути
- `printDistances` — вывод расстояний

## Сборка
```bash
cmake -B build
cmake --build build
./build/graphs
./build/tests
./build/cli 0 5
./build/benchmark
```

Тесты (GTest)

· Простой путь из 4 вершин
· Недостижимая вершина
· Прямой путь

Benchmarking

Платформа: AMD Ryzen 7 8840HS, 16 GB RAM

| Вершин | Время (мс) |
|--------|-----------|
| 10 | 0.00 |
| 50 | 0.02 |
| 100 | 0.11 |
| 200 | 1.00 |
| 500 | 3.00 |


