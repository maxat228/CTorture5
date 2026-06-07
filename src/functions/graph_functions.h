#ifndef GRAPH_FUNCTIONS_H
#define GRAPH_FUNCTIONS_H

#include "../structures/graph.h"

#ifdef __cplusplus
extern "C" {
#endif

    Graph* createGraph(int vertices);
    void addEdge(Graph* graph, int from, int to, double weight);
    void dijkstra(Graph* graph, int start, double* distances, int* previous);
    void printPath(int* previous, int start, int end);
    void printDistances(double* distances, int vertices);

#ifdef __cplusplus
}
#endif

#endif