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

void inorder(Node *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main(void) {
    Node *root = NULL;
    int count, value;

    printf("Enter number of values: ");
    scanf("%d", &count);

    printf("Enter %d values: ", count);
    for (int i = 0; i < count; i++) {
        scanf("%d", &value);
        root = insert(root, value);
    }

    printf("BST inorder traversal: ");
    inorder(root);
    printf("\n");

    return 0;
}