#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int v;struct Node*l,*r;}Node;
Node*ins(Node*n,int x){if(!n){n=malloc(sizeof(Node));n->v=x;n->l=n->r=NULL;}else if(x<n->v)n->l=ins(n->l,x);else if(x>n->v)n->r=ins(n->r,x);return n;}
int search(Node*n,int x){while(n){if(x==n->v)return 1;n=x<n->v?n->l:n->r;}return 0;}
int main(void){Node*r=NULL;int a[]={45,25,65,15,35,55,75};for(int i=0;i<7;i++)r=ins(r,a[i]);int x;printf("Search value: ");scanf("%d",&x);printf(search(r,x)?"Found\n":"Not found\n");return 0;}