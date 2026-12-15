#include <stdio.h>
#include <limits.h>
#include <ctype.h>

int Digito(char c) {
    c=(char)toupper((unsigned char)c);
    if(c>='0'&&c<='9')return c-'0';
    if(c>='A'&&c<='F')return c-'A'+10;
    return -1;
} int main(void) {
    char texto[65],salida[65];
    int origen,destino,i=0;
    unsigned long long n=0;
    if(scanf("%64s%d%d",texto,&origen,&destino)!=3||origen<2||origen>16||destino<2||destino>16)return 1;
    for(int j=0;texto[j];j++) {
        int d=Digito(texto[j]);
        if(d<0||d>=origen||n>(ULLONG_MAX-(unsigned)d)/(unsigned)origen)return 1;
        n=n*origen+d;
    }
    printf("Decimal: %llu\n",n);
    while(n) {
        salida[i++]="0123456789ABCDEF"[n%destino];
        n/=destino;
    }
    if(i==0)salida[i++]='0';
    while(i)putchar(salida[--i]);
    putchar('\n');
    return 0;
}
