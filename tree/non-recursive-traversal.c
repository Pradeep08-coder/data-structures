#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int v;struct Node*l,*r;}Node;
Node*make(int x){Node*n=malloc(sizeof(Node));n->v=x;n->l=n->r=NULL;return n;}
void inorder(Node*r){Node*st[100];int top=-1;while(r||top!=-1){while(r){st[++top]=r;r=r->l;}r=st[top--];printf("%d ",r->v);r=r->r;}}
void preorder(Node*r){if(!r)return;Node*st[100];int top=0;st[0]=r;while(top>=0){Node*n=st[top--];printf("%d ",n->v);if(n->r)st[++top]=n->r;if(n->l)st[++top]=n->l;}}
int main(void){Node*r=make(1);r->l=make(2);r->r=make(3);r->l->l=make(4);r->l->r=make(5);printf("Iterative inorder: ");inorder(r);printf("\nIterative preorder: ");preorder(r);puts("");return 0;}