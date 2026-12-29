#include <stdio.h>

#define MAX 20

int main(void) {
    int graph[MAX][MAX] = {0};
    int vertices, edges;
    int source, destination;

    printf("Enter number of vertices: ");
    scanf("%d", &vertices);

    if (vertices < 1 || vertices > MAX) {
        printf("Invalid number of vertices.\n");
        return 1;
    }

    printf("Enter number of edges: ");
    scanf("%d", &edges);

    printf("Enter each edge (source destination):\n");
    for (int i = 0; i < edges; i++) {
        scanf("%d %d", &source, &destination);

        if (source < 0 || source >= vertices ||
            destination < 0 || destination >= vertices) {
            printf("Invalid vertex.\n");
            return 1;
        }

        graph[source][destination] = 1;
        graph[destination][source] = 1;
    }

    printf("\nAdjacency matrix representation:\n");
    for (int i = 0; i < vertices; i++) {
        for (int j = 0; j < vertices; j++) {
            printf("%d ", graph[i][j]);
        }
        printf("\n");
    }

    return 0;
}