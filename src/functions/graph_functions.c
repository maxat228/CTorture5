#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "graph_functions.h"

Graph* createGraph(int vertices) {
    Graph* graph = malloc(sizeof(Graph));
    graph->vertices = vertices;
    for (int i = 0; i < vertices; i++) {
        for (int j = 0; j < vertices; j++) {
            graph->matrix[i][j] = (i == j) ? 0 : INF;
        }
    }
    return graph;
}

void addEdge(Graph* graph, int from, int to, double weight) {
    graph->matrix[from][to] = weight;
    graph->matrix[to][from] = weight;
}

void dijkstra(Graph* graph, int start, double* distances, int* previous) {
    bool visited[MAX_VERTICES] = {false};

    for (int i = 0; i < graph->vertices; i++) {
        distances[i] = INF;
        previous[i] = -1;
    }
    distances[start] = 0;

    for (int count = 0; count < graph->vertices - 1; count++) {
        double minDist = INF;
        int u = -1;

        for (int i = 0; i < graph->vertices; i++) {
            if (!visited[i] && distances[i] < minDist) {
                minDist = distances[i];
                u = i;
            }
        }

        if (u == -1) break;
        visited[u] = true;

        for (int v = 0; v < graph->vertices; v++) {
            if (!visited[v] && graph->matrix[u][v] != INF && graph->matrix[u][v] != 0) {
                double newDist = distances[u] + graph->matrix[u][v];
                if (newDist < distances[v]) {
                    distances[v] = newDist;
                    previous[v] = u;
                }
            }
        }
    }
}

void printPath(int* previous, int start, int end) {
    if (end == start) {
        printf("%d", start);
        return;
    }
    if (previous[end] == -1) {
        printf("No path");
        return;
    }
    printPath(previous, start, previous[end]);
    printf(" -> %d", end);
}

void printDistances(double* distances, int vertices) {
    for (int i = 0; i < vertices; i++) {
        if (distances[i] == INF)
            printf("To %d: INF\n", i);
        else
            printf("To %d: %.2f\n", i, distances[i]);
    }
}