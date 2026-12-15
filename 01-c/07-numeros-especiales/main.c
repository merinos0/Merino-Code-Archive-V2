#include <stdio.h>

long long Potencia(int a,int b) {
    long long r=1;
    while(b-->0)r*=a;
    return r;
} int Digitos(int n) {
    int c=1;
    while(n>=10) {
        n/=10;
        c++;
    }
    return c;
} int SumaDigitos(long long n) {
    int s=0;
    while(n) {
        s+=n%10;
        n/=10;
    }
    return s;
} int Armstrong(int n) {
    long long s=0;
    int d=Digitos(n);
    for(int t=n;t;t/=10)s+=Potencia(t%10,d);
    return s==n;
} int Disarium(int n) {
    long long s=0;
    int d=Digitos(n);
    for(int t=n;t;t/=10)s+=Potencia(t%10,d--);
    return s==n;
} int main(void) {
    int n;
    if(scanf("%d",&n)!=1||n<1||n>1000000)return 1;
    printf("Armstrong: %d\nHarshad: %d\nDisarium: %d\nNeon: %d\n",Armstrong(n),n%SumaDigitos(n)==0,Disarium(n),SumaDigitos((long long)n*n)==n);
    return 0;
}
