#include <stdio.h>
void swap(int*a,int*b){int t=*a;*a=*b;*b=t;}
void heapify(int a[],int n,int i){int largest=i,l=2*i+1,r=2*i+2;if(l<n&&a[l]>a[largest])largest=l;if(r<n&&a[r]>a[largest])largest=r;if(largest!=i){swap(&a[i],&a[largest]);heapify(a,n,largest);}}
int main(void){int a[]={4,10,3,5,1,8},n=6;for(int i=n/2-1;i>=0;i--)heapify(a,n,i);printf("Max heap: ");for(int i=0;i<n;i++)printf("%d ",a[i]);puts("");return 0;}