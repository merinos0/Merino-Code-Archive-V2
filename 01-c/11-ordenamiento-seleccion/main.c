#include <stdio.h>
void Imprime(int a[],int n){for(int i=0;i<n;i++)printf("%d%s",a[i],i==n-1?"\n":" ");}
void Ordena(int a[],int n){for(int i=0;i<n-1;i++){int m=i;for(int j=i+1;j<n;j++)if(a[j]<a[m])m=j;int t=a[i];a[i]=a[m];a[m]=t;Imprime(a,n);}}
int main(void){int a[100],n;if(scanf("%d",&n)!=1||n<1||n>100)return 1;for(int i=0;i<n;i++)if(scanf("%d",&a[i])!=1)return 1;Ordena(a,n);Imprime(a,n);return 0;}
