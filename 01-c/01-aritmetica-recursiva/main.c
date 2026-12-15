#include <stdio.h>
int Suma(int a,int b){return b==0?a:Suma(a+1,b-1);}
int Multiplica(int a,int b){return b==0?0:Suma(a,Multiplica(a,b-1));}
int main(void){int a,b; if(scanf("%d%d",&a,&b)!=2||a<0||b<0||a>50||b>50)return 1; printf("Suma: %d\nProducto: %d\n",Suma(a,b),Multiplica(a,b));return 0;}
