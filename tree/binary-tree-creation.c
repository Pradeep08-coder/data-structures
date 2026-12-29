#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int data;struct Node*left,*right;}Node;
Node*create(void){int x;printf("Enter data (-1 for no node): ");if(scanf("%d",&x)!=1||x==-1)return NULL;Node*n=malloc(sizeof(Node));if(!n)exit(1);n->data=x;printf("Left child of %d\n",x);n->left=create();printf("Right child of %d\n",x);n->right=create();return n;}
void inorder(Node*n){if(n){inorder(n->left);printf("%d ",n->data);inorder(n->right);}}
int main(void){Node*root=create();printf("Inorder: ");inorder(root);puts("");return 0;}