#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int v;struct Node*l,*r;}Node;
Node*ins(Node*n,int x){if(!n){n=malloc(sizeof(Node));n->v=x;n->l=n->r=NULL;}else if(x<n->v)n->l=ins(n->l,x);else if(x>n->v)n->r=ins(n->r,x);return n;}
int main(void){Node*r=NULL;int a[]={40,20,60,10,30,50,70};for(int i=0;i<7;i++)r=ins(r,a[i]);Node*p=r;while(p->l)p=p->l;printf("Minimum: %d\n",p->v);p=r;while(p->r)p=p->r;printf("Maximum: %d\n",p->v);return 0;}