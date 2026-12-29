#include <stdio.h>

#define MAX 20

int main(void) {
    int graph[MAX][MAX] = {0};
    int visited[MAX] = {0};
    int stack[MAX];
    int vertices, edges, u, v, start;
    int top = -1;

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

    stack[++top] = start;
    printf("Iterative DFS Traversal: ");

    while (top >= 0) {
        int current = stack[top--];

        if (visited[current]) {
            continue;
        }

        visited[current] = 1;
        printf("%d ", current);

        for (int i = vertices - 1; i >= 0; i--) {
            if (graph[current][i] && !visited[i]) {
                stack[++top] = i;
            }
        }
    }

    printf("\n");
    return 0;
}