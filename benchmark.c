#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include "src/functions/graph_functions.h"

int main() {
    printf("Benchmark: Dijkstra\n");
    printf("CPU: AMD Ryzen 7 8840HS | RAM: 16 GB\n\n");
    printf("%-20s %s\n", "Vertices", "Time (ms)");

    int sizes[] = {10, 50, 100, 200, 500};
    for (int s = 0; s < 5; s++) {
        int v = sizes[s];
        Graph* graph = createGraph(v);
        for (int i = 0; i < v; i++)
            for (int j = i+1; j < v; j++)
                if (rand() % 3 == 0)
                    addEdge(graph, i, j, rand() % 100 + 1);

        double dist[MAX_VERTICES];
        int prev[MAX_VERTICES];

        clock_t start = clock();
        int runs = (v <= 100) ? 100 : 1;
        for (int run = 0; run < runs; run++)
            dijkstra(graph, 0, dist, prev);
        clock_t end = clock();

        double time_ms = ((double)(end - start)) / CLOCKS_PER_SEC / runs * 1000;
        printf("%-20d %.4f ms\n", v, time_ms);
        free(graph);
    }
    return 0;
}