#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int v;struct Node*l,*r;}Node;
Node*make(int x){Node*n=malloc(sizeof(Node));n->v=x;n->l=n->r=NULL;return n;}
int main(void){Node*r=make(1);r->l=make(2);r->r=make(3);r->l->l=make(4);r->l->r=make(5);Node*q[100];int f=0,b=0;q[b++]=r;printf("Level order: ");while(f<b){Node*n=q[f++];printf("%d ",n->v);if(n->l)q[b++]=n->l;if(n->r)q[b++]=n->r;}puts("");return 0;}