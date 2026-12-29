#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *left,*right; } Node;
Node *newNode(int x){ Node *n=malloc(sizeof(Node)); n->data=x; n->left=n->right=NULL; return n; }
void inorder(Node*n){if(n){inorder(n->left);printf("%d ",n->data);inorder(n->right);}}
void preorder(Node*n){if(n){printf("%d ",n->data);preorder(n->left);preorder(n->right);}}
void postorder(Node*n){if(n){postorder(n->left);postorder(n->right);printf("%d ",n->data);}}
int main(void){Node*r=newNode(1);r->left=newNode(2);r->right=newNode(3);r->left->left=newNode(4);r->left->right=newNode(5);
printf("Inorder: ");inorder(r);printf("\nPreorder: ");preorder(r);printf("\nPostorder: ");postorder(r);puts("");return 0;}