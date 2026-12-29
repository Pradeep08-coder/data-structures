#include <stdio.h>

#define MAX 20
#define INF 999999

int main(void) {
    int graph[MAX][MAX];
    int distance[MAX];
    int visited[MAX] = {0};
    int vertices, source;

    printf("Enter number of vertices: ");
    scanf("%d", &vertices);

    if (vertices < 1 || vertices > MAX) {
        printf("Invalid number of vertices.\n");
        return 1;
    }

    printf("Enter weighted adjacency matrix (0 means no edge):\n");
    for (int i = 0; i < vertices; i++) {
        for (int j = 0; j < vertices; j++) {
            scanf("%d", &graph[i][j]);
            if (graph[i][j] < 0) {
                printf("Dijkstra does not support negative weights.\n");
                return 1;
            }
        }
    }

    printf("Enter source vertex: ");
    scanf("%d", &source);

    if (source < 0 || source >= vertices) {
        printf("Invalid source vertex.\n");
        return 1;
    }

    for (int i = 0; i < vertices; i++) {
        distance[i] = INF;
    }
    distance[source] = 0;

    for (int count = 0; count < vertices - 1; count++) {
        int minimum = INF;
        int current = -1;

        for (int i = 0; i < vertices; i++) {
            if (!visited[i] && distance[i] < minimum) {
                minimum = distance[i];
                current = i;
            }
        }

        if (current == -1) {
            break;
        }

        visited[current] = 1;

        for (int i = 0; i < vertices; i++) {
            if (!visited[i] && graph[current][i] > 0 &&
                distance[current] != INF &&
                distance[current] + graph[current][i] < distance[i]) {
                distance[i] = distance[current] + graph[current][i];
            }
        }
    }

    printf("\nShortest distances from vertex %d:\n", source);
    for (int i = 0; i < vertices; i++) {
        if (distance[i] == INF) {
            printf("To %d: Unreachable\n", i);
        } else {
            printf("To %d: %d\n", i, distance[i]);
        }
    }

    return 0;
}