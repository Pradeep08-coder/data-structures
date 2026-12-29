#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *left;
    struct Node *right;
} Node;

Node *insert(Node *root, int value) {
    if (root == NULL) {
        Node *newNode = malloc(sizeof(Node));
        if (newNode == NULL) {
            printf("Memory allocation failed.\n");
            exit(1);
        }

        newNode->data = value;
        newNode->left = NULL;
        newNode->right = NULL;
        return newNode;
    }

    if (value < root->data) {
        root->left = insert(root->left, value);
    } else if (value > root->data) {
        root->right = insert(root->right, value);
    }

    return root;
}

int main(void) {
    Node *root = NULL;
    int values[] = {40, 20, 60, 10, 30, 50, 70};
    int size = sizeof(values) / sizeof(values[0]);

    for (int i = 0; i < size; i++) {
        root = insert(root, values[i]);
    }

    Node *current = root;
    while (current->left != NULL) {
        current = current->left;
    }
    printf("Minimum value: %d\n", current->data);

    current = root;
    while (current->right != NULL) {
        current = current->right;
    }
    printf("Maximum value: %d\n", current->data);

    return 0;
}