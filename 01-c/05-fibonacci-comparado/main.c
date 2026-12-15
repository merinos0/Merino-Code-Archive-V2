#include <stdio.h>

unsigned long long Fibo(int n,unsigned long long *llamadas) {
    (*llamadas)++;
    if(n<2)return n;
    return Fibo(n-1,llamadas)+Fibo(n-2,llamadas);
} unsigned long long Itera(int n) {
    unsigned long long a=0,b=1;
    for(int i=0;i<n;i++) {
        unsigned long long t=a+b;
        a=b;
        b=t;
    }
    return a;
} int main(void) {
    int n;
    unsigned long long llamadas=0;
    if(scanf("%d",&n)!=1||n<0||n>35)return 1;
    unsigned long long r=Fibo(n,&llamadas);
    printf("Recursivo: %llu\nIterativo: %llu\nLlamadas: %llu\n",r,Itera(n),llamadas);
    return 0;
}
