#include <stdio.h>

typedef struct {
    int id;
    char nombre[41];
    double sueldo;
}
Empleado;
int main(int argc,char **argv) {
    if(argc!=2)return 1;
    FILE *f=fopen(argv[1],"r");
    if(!f)return 1;
    Empleado e;
    double total=0;
    int n=0;
    while(fscanf(f,"%d %40s %lf",&e.id,e.nombre,&e.sueldo)==3) {
        if(e.sueldo<0)continue;
        printf("%d %s %.2f\n",e.id,e.nombre,e.sueldo);
        total+=e.sueldo;
        n++;
    }
    fclose(f);
    printf("Registros: %d\nTotal: %.2f\n",n,total);
    return 0;
}
