#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
typedef struct Node{char v;struct Node*l,*r;}Node;
Node*make(char c){Node*n=malloc(sizeof(Node));n->v=c;n->l=n->r=NULL;return n;}
int main(void){char post[100];Node*st[100];int top=-1;printf("Enter single-character postfix expression: ");scanf("%99s",post);for(int i=0;post[i];i++){Node*n=make(post[i]);if(isalnum((unsigned char)post[i]))st[++top]=n;else{if(top<1){puts("Invalid postfix expression");return 1;}n->r=st[top--];n->l=st[top--];st[++top]=n;}}if(top!=0){puts("Invalid postfix expression");return 1;}Node*root=st[top];printf("Prefix expression: ");Node*q[100];int f=0,b=0;q[b++]=root;while(f<b){Node*n=q[f++];printf("%c",n->v);if(n->l)q[b++]=n->l;if(n->r)q[b++]=n->r;}puts("");return 0;}