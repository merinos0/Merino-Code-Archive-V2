#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct{long comparaciones,escrituras;} Medida;
void cambio(int *a,int *b,Medida *m){int t=*a;*a=*b;*b=t;m->escrituras+=2;}
Medida burbuja(int a[],int n){Medida m={0};for(int i=0;i<n-1;i++)for(int j=0;j<n-i-1;j++){m.comparaciones++;if(a[j]>a[j+1])cambio(&a[j],&a[j+1],&m);}return m;}
Medida seleccion(int a[],int n){Medida m={0};for(int i=0;i<n-1;i++){int k=i;for(int j=i+1;j<n;j++){m.comparaciones++;if(a[j]<a[k])k=j;}if(k!=i)cambio(&a[k],&a[i],&m);}return m;}
Medida insercion(int a[],int n){Medida m={0};for(int i=1;i<n;i++){int x=a[i],j=i-1;while(j>=0){m.comparaciones++;if(a[j]<=x)break;a[j+1]=a[j];m.escrituras++;j--;}a[j+1]=x;m.escrituras++;}return m;}
int main(void){
    int n,a[1000],b[1000];if(scanf("%d",&n)!=1||n<1||n>1000)return 1;
    srand(42);for(int i=0;i<n;i++)a[i]=rand()%1000;
    Medida (*metodos[])(int[],int)={burbuja,seleccion,insercion};const char *nombres[]={"Burbuja","Seleccion","Insercion"};
    for(int k=0;k<3;k++){memcpy(b,a,(size_t)n*sizeof(int));Medida m=metodos[k](b,n);for(int i=1;i<n;i++)if(b[i]<b[i-1])return 2;printf("%s: %ld comparaciones, %ld escrituras\n",nombres[k],m.comparaciones,m.escrituras);}
    return 0;
}
