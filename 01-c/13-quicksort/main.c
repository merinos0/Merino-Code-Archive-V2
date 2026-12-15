#include <stdio.h>
void Imprime(int a[],int n){for(int i=0;i<n;i++)printf("%d%s",a[i],i==n-1?"\n":" ");}
int Particion(int a[],int l,int r){int p=a[r],i=l;for(int j=l;j<r;j++)if(a[j]<=p){int t=a[i];a[i++]=a[j];a[j]=t;}int t=a[i];a[i]=a[r];a[r]=t;return i;}
void QuickSort(int a[],int l,int r){if(l<r){int p=Particion(a,l,r);QuickSort(a,l,p-1);QuickSort(a,p+1,r);}}
void Ordena(int a[],int n){QuickSort(a,0,n-1);}
int main(void){int a[100],n;if(scanf("%d",&n)!=1||n<1||n>100)return 1;for(int i=0;i<n;i++)if(scanf("%d",&a[i])!=1)return 1;Ordena(a,n);Imprime(a,n);return 0;}
