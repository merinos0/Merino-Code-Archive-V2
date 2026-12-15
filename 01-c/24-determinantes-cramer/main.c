#include <stdio.h>
#include <math.h>
double determinante(double a[3][3],int n){
    if(n==2)return a[0][0]*a[1][1]-a[0][1]*a[1][0];
    return a[0][0]*(a[1][1]*a[2][2]-a[1][2]*a[2][1])-a[0][1]*(a[1][0]*a[2][2]-a[1][2]*a[2][0])+a[0][2]*(a[1][0]*a[2][1]-a[1][1]*a[2][0]);
}
int main(void){
    int n; double a[3][3]={0},b[3],c[3][3],d;
    printf("Orden (2 o 3): ");
    if(scanf("%d",&n)!=1||(n!=2&&n!=3))return 1;
    printf("Coeficientes y termino independiente por fila:\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++)if(scanf("%lf",&a[i][j])!=1||!isfinite(a[i][j]))return 1;
        if(scanf("%lf",&b[i])!=1||!isfinite(b[i]))return 1;
    }
    d=determinante(a,n);printf("D = %.6g\n",d);
    if(fabs(d)<1e-10){puts("Sin solucion unica: matriz singular o casi singular.");return 0;}
    for(int k=0;k<n;k++){
        for(int i=0;i<n;i++)for(int j=0;j<n;j++)c[i][j]=(j==k)?b[i]:a[i][j];
        printf("D%d = %.6g; x%d = %.6g\n",k+1,determinante(c,n),k+1,determinante(c,n)/d);
    }
    return 0;
}
