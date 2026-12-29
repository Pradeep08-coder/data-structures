#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int v;struct Node*l,*r;}Node;
Node*add(Node*n,int x){if(!n){n=malloc(sizeof(Node));n->v=x;n->l=n->r=NULL;}else if(x<n->v)n->l=add(n->l,x);else if(x>n->v)n->r=add(n->r,x);return n;}
void show(Node*n){if(n){show(n->l);printf("%d ",n->v);show(n->r);}}
int main(void){Node*r=NULL;int x;printf("Enter values (0 to stop): ");while(scanf("%d",&x)==1&&x!=0)r=add(r,x);printf("After insertion: ");show(r);puts("");return 0;}