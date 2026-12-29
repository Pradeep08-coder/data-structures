#include <stdio.h>

#define MAX 20
#define INF 999999

int main(void) {
    int graph[MAX][MAX];
    int selected[MAX] = {0};
    int vertices, edges = 0;
    int totalWeight = 0;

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
        }
    }

    selected[0] = 1;
    printf("\nEdges in the minimum spanning tree:\n");

    while (edges < vertices - 1) {
        int minimum = INF;
        int from = -1;
        int to = -1;

        for (int i = 0; i < vertices; i++) {
            if (selected[i]) {
                for (int j = 0; j < vertices; j++) {
                    if (!selected[j] && graph[i][j] > 0 &&
                        graph[i][j] < minimum) {
                        minimum = graph[i][j];
                        from = i;
                        to = j;
                    }
                }
            }
        }

        if (to == -1) {
            printf("Graph is disconnected; spanning tree does not exist.\n");
            return 1;
        }

        printf("%d - %d : %d\n", from, to, minimum);
        totalWeight += minimum;
        selected[to] = 1;
        edges++;
    }

    printf("Total weight of MST: %d\n", totalWeight);
    return 0;
}