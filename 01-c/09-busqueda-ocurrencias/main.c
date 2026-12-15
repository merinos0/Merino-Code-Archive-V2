#include <stdio.h>

int Ocurrencia(int a[],int n,int x) {
    int c=0;
    for(int i=0;i<n;i++)if(a[i]==x) {
        printf("Indice: %d\n",i);
        c++;
    }
    return c;
} int main(void) {
    int a[100],visto[100]= {
        0
    },n,x;
    if(scanf("%d",&n)!=1||n<1||n>100)return 1;
    for(int i=0;i<n;i++)if(scanf("%d",&a[i])!=1)return 1;
    if(scanf("%d",&x)!=1)return 1;
    int c=Ocurrencia(a,n,x);
    printf("Total: %d\n",c);
    for(int i=0;i<n;i++)if(!visto[i]) {
        int f=1;
        for(int j=i+1;j<n;j++)if(a[j]==a[i]) {
            f++;
            visto[j]=1;
        }
        printf("%d: %d\n",a[i],f);
    }
    return 0;
}
