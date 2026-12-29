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

int search(Node *root, int key) {
    while (root != NULL) {
        if (key == root->data) {
            return 1;
        }

        if (key < root->data) {
            root = root->left;
        } else {
            root = root->right;
        }
    }

    return 0;
}

int main(void) {
    Node *root = NULL;
    int values[] = {45, 25, 65, 15, 35, 55, 75};
    int size = sizeof(values) / sizeof(values[0]);
    int key;

    for (int i = 0; i < size; i++) {
        root = insert(root, values[i]);
    }

    printf("Enter value to search: ");
    scanf("%d", &key);

    if (search(root, key)) {
        printf("%d is present in the BST.\n", key);
    } else {
        printf("%d is not present in the BST.\n", key);
    }

    return 0;
}