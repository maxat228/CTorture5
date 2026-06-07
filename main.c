#include <stdio.h>
#include <stdlib.h>
#include "src/functions/graph_functions.h"

int main() {
    Graph* graph = createGraph(6);

    addEdge(graph, 0, 1, 4);
    addEdge(graph, 0, 2, 2);
    addEdge(graph, 1, 2, 1);
    addEdge(graph, 1, 3, 5);
    addEdge(graph, 2, 3, 8);
    addEdge(graph, 2, 4, 10);
    addEdge(graph, 3, 4, 2);
    addEdge(graph, 3, 5, 6);
    addEdge(graph, 4, 5, 3);

    double distances[MAX_VERTICES];
    int previous[MAX_VERTICES];

    printf("Dijkstra from vertex 0:\n");
    dijkstra(graph, 0, distances, previous);
    printDistances(distances, graph->vertices);

    printf("\nPath from 0 to 5:\n");
    printPath(previous, 0, 5);
    printf("\n");

    free(graph);
    return 0;
}