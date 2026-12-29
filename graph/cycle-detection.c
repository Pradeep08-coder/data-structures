#include <stdio.h>

#define MAX 20

int graph[MAX][MAX];
int visited[MAX];
int vertices;

int hasCycle(int vertex, int parent) {
    visited[vertex] = 1;

    for (int i = 0; i < vertices; i++) {
        if (graph[vertex][i]) {
            if (!visited[i]) {
                if (hasCycle(i, vertex)) {
                    return 1;
                }
            } else if (i != parent) {
                return 1;
            }
        }
    }

    return 0;
}

int main(void) {
    int edges, u, v, cycle = 0;

    printf("Enter number of vertices and edges: ");
    scanf("%d %d", &vertices, &edges);

    if (vertices < 1 || vertices > MAX) {
        printf("Invalid number of vertices.\n");
        return 1;
    }

    printf("Enter edges (u v):\n");
    for (int i = 0; i < edges; i++) {
        scanf("%d %d", &u, &v);
        if (u < 0 || u >= vertices || v < 0 || v >= vertices) {
            printf("Invalid edge.\n");
            return 1;
        }
        graph[u][v] = graph[v][u] = 1;
    }

    for (int i = 0; i < vertices; i++) {
        if (!visited[i] && hasCycle(i, -1)) {
            cycle = 1;
            break;
        }
    }

    printf(cycle ? "Cycle detected.\n" : "No cycle detected.\n");
    return 0;
}