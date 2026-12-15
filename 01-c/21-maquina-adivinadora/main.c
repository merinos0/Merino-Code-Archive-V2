#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int n,l=1,r=1000,x,pasos=0;
    srand((unsigned)time(NULL));
    n=rand()%1000+1;
    while(l<=r) {
        x=l+(r-l)/2;
        pasos++;
        printf("Intento %d: %d",pasos,x);
        if(x==n) {
            puts(" correcto");
            break;
        }
        if(x<n) {
            puts(" menor");
            l=x+1;
        }
        else {
            puts(" mayor");
            r=x-1;
        }
    }
    printf("Total: %d\n",pasos);
    return 0;
}
