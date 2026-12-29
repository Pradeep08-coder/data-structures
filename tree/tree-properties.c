#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int v;struct Node*l,*r;}Node;
Node*make(int x){Node*n=malloc(sizeof(Node));n->v=x;n->l=n->r=NULL;return n;}
int height(Node*n){if(!n)return 0;int a=height(n->l),b=height(n->r);return 1+(a>b?a:b);}
int countNodes(Node*n){return n?1+countNodes(n->l)+countNodes(n->r):0;}
int countLeaves(Node*n){if(!n)return 0;if(!n->l&&!n->r)return 1;return countLeaves(n->l)+countLeaves(n->r);}
int main(void){Node*r=make(1);r->l=make(2);r->r=make(3);r->l->l=make(4);r->l->r=make(5);printf("Height: %d\nTotal nodes: %d\nLeaf nodes: %d\n",height(r),countNodes(r),countLeaves(r));return 0;}