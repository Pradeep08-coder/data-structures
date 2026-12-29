#include <stdio.h>
#include <stdlib.h>

#define MAXV 20
#define MAXE 190

typedef struct Edge {
    int source;
    int destination;
    int weight;
} Edge;

int parent[MAXV];

int find(int vertex) {
    if (parent[vertex] != vertex) {
        parent[vertex] = find(parent[vertex]);
    }
    return parent[vertex];
}

void unionSets(int a, int b) {
    parent[find(a)] = find(b);
}

int compareEdges(const void *a, const void *b) {
    const Edge *edgeA = a;
    const Edge *edgeB = b;
    return (edgeA->weight > edgeB->weight) -
           (edgeA->weight < edgeB->weight);
}

int main(void) {
    Edge edges[MAXE];
    int vertices, edgeCount;
    int selected = 0;
    int totalWeight = 0;

    printf("Enter number of vertices and edges: ");
    scanf("%d %d", &vertices, &edgeCount);

    if (vertices < 1 || vertices > MAXV ||
        edgeCount < 0 || edgeCount > MAXE) {
        printf("Invalid graph size.\n");
        return 1;
    }

    for (int i = 0; i < vertices; i++) {
        parent[i] = i;
    }

    printf("Enter each edge (source destination weight):\n");
    for (int i = 0; i < edgeCount; i++) {
        scanf("%d %d %d", &edges[i].source,
              &edges[i].destination, &edges[i].weight);

        if (edges[i].source < 0 || edges[i].source >= vertices ||
            edges[i].destination < 0 ||
            edges[i].destination >= vertices) {
            printf("Invalid vertex in edge.\n");
            return 1;
        }
    }

    qsort(edges, edgeCount, sizeof(Edge), compareEdges);

    printf("\nEdges in the minimum spanning tree:\n");
    for (int i = 0; i < edgeCount && selected < vertices - 1; i++) {
        int rootA = find(edges[i].source);
        int rootB = find(edges[i].destination);

        if (rootA != rootB) {
            unionSets(rootA, rootB);
            printf("%d - %d : %d\n", edges[i].source,
                   edges[i].destination, edges[i].weight);
            totalWeight += edges[i].weight;
            selected++;
        }
    }

    if (selected != vertices - 1) {
        printf("Graph is disconnected; spanning tree does not exist.\n");
        return 1;
    }

    printf("Total weight of MST: %d\n", totalWeight);
    return 0;
}