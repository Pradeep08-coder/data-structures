#include <stdio.h>

#define MAX 20

int main(void) {
    int matrix[MAX][MAX] = {0};
    int vertices, edges;
    int u, v;

    printf("Enter number of vertices: ");
    scanf("%d", &vertices);

    if (vertices < 1 || vertices > MAX) {
        printf("Invalid number of vertices.\n");
        return 1;
    }

    printf("Enter number of edges: ");
    scanf("%d", &edges);

    printf("Enter edges (u v):\n");
    for (int i = 0; i < edges; i++) {
        scanf("%d %d", &u, &v);

        if (u < 0 || u >= vertices || v < 0 || v >= vertices) {
            printf("Invalid edge.\n");
            return 1;
        }

        matrix[u][v] = 1;
        matrix[v][u] = 1;
    }

    printf("\nAdjacency Matrix:\n    ");
    for (int i = 0; i < vertices; i++) {
        printf("%d ", i);
    }
    printf("\n");

    for (int i = 0; i < vertices; i++) {
        printf("%d : ", i);
        for (int j = 0; j < vertices; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}