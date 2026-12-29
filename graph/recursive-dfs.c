#include <stdio.h>

#define MAX 20

int graph[MAX][MAX];
int visited[MAX];
int vertices;

void dfs(int vertex) {
    visited[vertex] = 1;
    printf("%d ", vertex);

    for (int i = 0; i < vertices; i++) {
        if (graph[vertex][i] && !visited[i]) {
            dfs(i);
        }
    }
}

int main(void) {
    int edges, u, v, start;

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

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    if (start < 0 || start >= vertices) {
        printf("Invalid starting vertex.\n");
        return 1;
    }

    printf("Recursive DFS Traversal: ");
    dfs(start);
    printf("\n");

    return 0;
}