#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void LlenarArregloRAND(int a[],int n) {
    for(int i=0;i<n;i++)a[i]=rand()%100+1;
} int main(void) {
    int a[100],n,s=0,min,max;
    if(scanf("%d",&n)!=1||n<1||n>100)return 1;
    srand((unsigned)time(NULL));
    LlenarArregloRAND(a,n);
    min=max=a[0];
    for(int i=0;i<n;i++) {
        printf("%d ",a[i]);
        s+=a[i];
        if(a[i]<min)min=a[i];
        if(a[i]>max)max=a[i];
    }
    printf("\nMin: %d Max: %d Promedio: %.2f\n",min,max,(double)s/n);
    return 0;
}
