#include <stdio.h>
#include <stdlib.h>
#include "src/functions/graph_functions.h"

int main(int argc, char* argv[]) {
    if (argc < 3) {
        printf("Usage: cli <start> <end>\n");
        return 1;
    }

    Graph* graph = createGraph(6);
    addEdge(graph, 0, 1, 4); addEdge(graph, 0, 2, 2);
    addEdge(graph, 1, 2, 1); addEdge(graph, 1, 3, 5);
    addEdge(graph, 2, 3, 8); addEdge(graph, 2, 4, 10);
    addEdge(graph, 3, 4, 2); addEdge(graph, 3, 5, 6);
    addEdge(graph, 4, 5, 3);

    int start = atoi(argv[1]);
    int end = atoi(argv[2]);

    double dist[MAX_VERTICES];
    int prev[MAX_VERTICES];
    dijkstra(graph, start, dist, prev);

    printf("Path from %d to %d: ", start, end);
    printPath(prev, start, end);
    printf("\nDistance: %.2f\n", dist[end]);

    free(graph);
    return 0;
}