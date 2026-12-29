#include <stdio.h>
#include <stdlib.h>
typedef struct N{int v,h;struct N*l,*r;}N;
int ht(N*n){return n?n->h:0;}int max(int a,int b){return a>b?a:b;}
N*node(int x){N*n=malloc(sizeof(N));n->v=x;n->h=1;n->l=n->r=NULL;return n;}
N*rightRotate(N*y){N*x=y->l,*t=x->r;x->r=y;y->l=t;y->h=1+max(ht(y->l),ht(y->r));x->h=1+max(ht(x->l),ht(x->r));return x;}
N*leftRotate(N*x){N*y=x->r,*t=y->l;y->l=x;x->r=t;x->h=1+max(ht(x->l),ht(x->r));y->h=1+max(ht(y->l),ht(y->r));return y;}
int balance(N*n){return n?ht(n->l)-ht(n->r):0;}
N*insert(N*n,int x){if(!n)return node(x);if(x<n->v)n->l=insert(n->l,x);else if(x>n->v)n->r=insert(n->r,x);else return n;n->h=1+max(ht(n->l),ht(n->r));int b=balance(n);if(b>1&&x<n->l->v)return rightRotate(n);if(b< -1&&x>n->r->v)return leftRotate(n);if(b>1&&x>n->l->v){n->l=leftRotate(n->l);return rightRotate(n);}if(b< -1&&x<n->r->v){n->r=rightRotate(n->r);return leftRotate(n);}return n;}
void inorder(N*n){if(n){inorder(n->l);printf("%d ",n->v);inorder(n->r);}}
int main(void){N*r=NULL;int a[]={10,20,30,40,50,25};for(int i=0;i<6;i++)r=insert(r,a[i]);printf("AVL inorder: ");inorder(r);puts("");return 0;}