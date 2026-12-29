#include <stdio.h>
typedef struct Node{int v;struct Node*l,*r;int rt;}Node;
Node a={20,NULL,NULL,0},b={10,NULL,NULL,0},c={30,NULL,NULL,0};
void inorder(Node*n){if(!n)return;while(n->l)n=n->l;while(n){printf("%d ",n->v);if(n->rt)n=n->r;else{n=n->r;while(n&&n->l)n=n->l;}}}
int main(void){a.l=&b;a.r=&c;b.r=&c;b.rt=1;c.rt=1;printf("Threaded inorder: ");inorder(&a);puts("");return 0;}