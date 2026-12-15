#include <stdio.h>
#include <stdlib.h>

int Compara(const void *a,const void *b) {
    int x=*(const int*)a,y=*(const int*)b;
    return (x>y)-(x<y);
} int BinSearch(int a[],int n,int x) {
    int l=0,r=n-1;
    while(l<=r) {
        int m=l+(r-l)/2;
        printf("[%d,%d] medio=%d\n",l,r,m);
        if(a[m]==x)return m;
        if(a[m]<x)l=m+1;
        else r=m-1;
    }
    return -1;
} int main(void) {
    int a[100],n,x;
    if(scanf("%d",&n)!=1||n<1||n>100)return 1;
    for(int i=0;i<n;i++)if(scanf("%d",&a[i])!=1)return 1;
    if(scanf("%d",&x)!=1)return 1;
    qsort(a,n,sizeof(int),Compara);
    printf("Indice ordenado: %d\n",BinSearch(a,n,x));
    return 0;
}
