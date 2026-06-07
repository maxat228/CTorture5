#ifndef GRAPH_H
#define GRAPH_H

#define MAX_VERTICES 1000
#define INF 999999.0

typedef struct {
    double matrix[MAX_VERTICES][MAX_VERTICES];
    int vertices;
} Graph;

#endif