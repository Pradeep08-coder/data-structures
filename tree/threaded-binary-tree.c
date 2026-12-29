#include <stdio.h>

typedef struct Node {
    int data;
    struct Node *left;
    struct Node *right;
    int rightIsThread;
} Node;

void inorderThreaded(Node *root) {
    if (root == NULL) {
        return;
    }

    while (root->left != NULL) {
        root = root->left;
    }

    while (root != NULL) {
        printf("%d ", root->data);

        if (root->rightIsThread) {
            root = root->right;
        } else {
            root = root->right;
            while (root != NULL && root->left != NULL) {
                root = root->left;
            }
        }
    }
}

int main(void) {
    Node first = {20, NULL, NULL, 0};
    Node second = {10, NULL, NULL, 1};
    Node third = {30, NULL, NULL, 1};

    first.left = &second;
    first.right = &third;
    second.right = &first;
    third.right = NULL;

    printf("Inorder traversal of threaded binary tree: ");
    inorderThreaded(&first);
    printf("\n");
    return 0;
}