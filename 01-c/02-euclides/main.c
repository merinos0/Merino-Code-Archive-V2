#include <stdio.h>

long long MCD(long long a,long long b,int *pasos) {
    while(b) {
        long long r=a%b;
        printf("%lld = %lld * %lld + %lld\n",a,b,a/b,r);
        a=b;
        b=r;
        (*pasos)++;
    }
    return a;
} int main(void) {
    long long a,b,g;
    int pasos=0;
    if(scanf("%lld%lld",&a,&b)!=2||a<1||b<1||a>1000000000||b>1000000000)return 1;
    g=MCD(a,b,&pasos);
    printf("MCD: %lld\nMCM: %lld\nDivisiones: %d\n",g,a/g*b,pasos);
    return 0;
}
