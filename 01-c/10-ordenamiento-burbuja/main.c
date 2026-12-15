#include <stdio.h>
void Imprime(int a[],int n){for(int i=0;i<n;i++)printf("%d%s",a[i],i==n-1?"\n":" ");}
void Ordena(int a[],int n){for(int i=0;i<n-1;i++){int cambio=0;for(int j=0;j<n-i-1;j++)if(a[j]>a[j+1]){int t=a[j];a[j]=a[j+1];a[j+1]=t;cambio=1;}Imprime(a,n);if(!cambio)break;}}
int main(void){int a[100],n;if(scanf("%d",&n)!=1||n<1||n>100)return 1;for(int i=0;i<n;i++)if(scanf("%d",&a[i])!=1)return 1;Ordena(a,n);Imprime(a,n);return 0;}
