#include <stdio.h>
typedef struct Node{int v;struct Node*l,*r;}Node;
Node a={1,NULL,NULL},b={2,NULL,NULL},c={3,NULL,NULL},d={4,NULL,NULL},e={5,NULL,NULL};
void in(Node*n){if(n){in(n->l);printf("%d ",n->v);in(n->r);}}
void pre(Node*n){if(n){printf("%d ",n->v);pre(n->l);pre(n->r);}}
void post(Node*n){if(n){post(n->l);post(n->r);printf("%d ",n->v);}}
int main(void){a.l=&b;a.r=&c;b.l=&d;b.r=&e;printf("Inorder: ");in(&a);printf("\nPreorder: ");pre(&a);printf("\nPostorder: ");post(&a);puts("");return 0;}