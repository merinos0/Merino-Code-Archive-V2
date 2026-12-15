#include <stdio.h>

int main(void) {
    int a[5][5],b[5][5],r,k,c;
    if(scanf("%d%d%d",&r,&k,&c)!=3||r<1||k<1||c<1||r>5||k>5||c>5)return 1;
    for(int i=0;i<r;i++)for(int j=0;j<k;j++)if(scanf("%d",&a[i][j])!=1||a[i][j]>10000||a[i][j]<-10000)return 1;
    for(int i=0;i<k;i++)for(int j=0;j<c;j++)if(scanf("%d",&b[i][j])!=1||b[i][j]>10000||b[i][j]<-10000)return 1;
    for(int i=0;i<r;i++) {
        for(int j=0;j<c;j++) {
            long long s=0;
            for(int t=0;t<k;t++)s+=(long long)a[i][t]*b[t][j];
            printf("%lld ",s);
        }
        puts("");
    }
    return 0;
}
