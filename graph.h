#ifndef GRAPH_H
#define GRAPH_H

typedef struct {
    int src, dest;
    int weight;
} Edge;

typedef struct {
    int id;
    int weight;
} Node;

typedef struct {
    int V, E;
    Node* nodes;
    Edge* edges;
} Graph;

Graph* createGraph(int V, int E);
void freeGraph(Graph* graph);
void addNode(Graph* graph, int id, int weight);
void addEdge(Graph* graph, int index, int src, int dest, int weight);

#endif
