#include <gtest/gtest.h>

extern "C" {
#include "src/functions/graph_functions.h"
}

TEST(DijkstraTest, SimplePath) {
    Graph* graph = createGraph(4);
    addEdge(graph, 0, 1, 1);
    addEdge(graph, 1, 2, 2);
    addEdge(graph, 2, 3, 1);
    double dist[MAX_VERTICES];
    int prev[MAX_VERTICES];
    dijkstra(graph, 0, dist, prev);
    EXPECT_DOUBLE_EQ(dist[3], 4.0);
    free(graph);
}

TEST(DijkstraTest, NoPath) {
    Graph* graph = createGraph(3);
    addEdge(graph, 0, 1, 5);
    double dist[MAX_VERTICES];
    int prev[MAX_VERTICES];
    dijkstra(graph, 0, dist, prev);
    EXPECT_DOUBLE_EQ(dist[2], INF);
    free(graph);
}

TEST(DijkstraTest, DirectPath) {
    Graph* graph = createGraph(2);
    addEdge(graph, 0, 1, 7);
    double dist[MAX_VERTICES];
    int prev[MAX_VERTICES];
    dijkstra(graph, 0, dist, prev);
    EXPECT_DOUBLE_EQ(dist[1], 7.0);
    free(graph);
}

int main(int argc, char **argv) {
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}