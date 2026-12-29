#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int v;struct Node*l,*r;}Node;
Node*ins(Node*n,int x){if(!n){n=malloc(sizeof(Node));n->v=x;n->l=n->r=NULL;}else if(x<n->v)n->l=ins(n->l,x);else if(x>n->v)n->r=ins(n->r,x);return n;}
Node*minNode(Node*n){while(n&&n->l)n=n->l;return n;}
Node*del(Node*n,int x){if(!n)return NULL;if(x<n->v)n->l=del(n->l,x);else if(x>n->v)n->r=del(n->r,x);else{if(!n->l){Node*t=n->r;free(n);return t;}if(!n->r){Node*t=n->l;free(n);return t;}Node*t=minNode(n->r);n->v=t->v;n->r=del(n->r,t->v);}return n;}
void show(Node*n){if(n){show(n->l);printf("%d ",n->v);show(n->r);}}
int main(void){Node*r=NULL;int a[]={50,30,70,20,40,60,80};for(int i=0;i<7;i++)r=ins(r,a[i]);printf("Before: ");show(r);r=del(r,30);printf("\nAfter deleting 30: ");show(r);puts("");return 0;}