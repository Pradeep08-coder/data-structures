#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

typedef struct Node {
    char data;
    struct Node *left;
    struct Node *right;
} Node;

Node *createNode(char value) {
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

void preorder(Node *root) {
    if (root != NULL) {
        printf("%c ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

int main(void) {
    char postfix[100];
    Node *stack[100];
    int top = -1;

    printf("Enter a single-character postfix expression: ");
    scanf("%99s", postfix);

    for (int i = 0; postfix[i] != '\0'; i++) {
        Node *newNode = createNode(postfix[i]);

        if (isalnum((unsigned char)postfix[i])) {
            stack[++top] = newNode;
        } else {
            if (top < 1) {
                printf("Invalid postfix expression.\n");
                return 1;
            }
            newNode->right = stack[top--];
            newNode->left = stack[top--];
            stack[++top] = newNode;
        }
    }

    if (top != 0) {
        printf("Invalid postfix expression.\n");
        return 1;
    }

    printf("Prefix expression: ");
    preorder(stack[top]);
    printf("\n");
    return 0;
}