#include <stdio.h>
#include <stdlib.h>

#define MAX 20

typedef struct Node {
    int vertex;
    struct Node *next;
} Node;

Node *createNode(int vertex) {
    Node *newNode = malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }

    newNode->vertex = vertex;
    newNode->next = NULL;
    return newNode;
}

void addEdge(Node *list[], int source, int destination) {
    Node *newNode = createNode(destination);
    newNode->next = list[source];
    list[source] = newNode;
}

int main(void) {
    Node *list[MAX] = {NULL};
    int vertices, edges, u, v;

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

        addEdge(list, u, v);
        addEdge(list, v, u);
    }

    printf("\nAdjacency List:\n");
    for (int i = 0; i < vertices; i++) {
        Node *current = list[i];
        printf("%d: ", i);

        while (current != NULL) {
            printf("%d -> ", current->vertex);
            current = current->next;
        }
        printf("NULL\n");
    }

    return 0;
}