#include <stdio.h>
int MCD(int a,int b){while(b){int r=a%b;a=b;b=r;}return a;}
int Phi(int n){int r=n;for(int p=2;p<=n/p;p++)if(n%p==0){while(n%p==0)n/=p;r-=r/p;}if(n>1)r-=r/n;return r;}
int main(void){int n,c=0;if(scanf("%d",&n)!=1||n<1||n>100000)return 1;for(int i=1;i<=n;i++)if(MCD(i,n)==1)c++;printf("phi(%d) = %d\nVerificacion: %d\n",n,Phi(n),c);return 0;}
