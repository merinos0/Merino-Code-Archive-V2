#include <stdio.h>
#include <math.h>

typedef struct {
    int id;
    char nombre[41];
    int cantidad;
    double precio;
}
Producto;
int Buscar(Producto a[],int n,int id) {
    for(int i=0;i<n;i++)if(a[i].id==id)return i;
    return -1;
} int Guarda(Producto a[],int n) {
    FILE *f=fopen("inventario.dat","wb");
    if(!f)return 0;
    size_t escritos=fwrite(a,sizeof(Producto),n,f);
    int error=fclose(f);
    return escritos==(size_t)n&&error==0;
} int Carga(Producto a[]) {
    FILE *f=fopen("inventario.dat","rb");
    if(!f)return 0;
    int n=(int)fread(a,sizeof(Producto),100,f);
    fclose(f);
    return n;
} int main(void) {
    Producto a[100]= {
        0
    };
    int n=Carga(a),op,id,p;
    while(1) {
        puts("1 Alta | 2 Editar | 3 Baja | 4 Listar | 0 Salir");
        if(scanf("%d",&op)!=1||op==0)break;
        if(op==4) {
            double total=0;
            for(int i=0;i<n;i++) {
                printf("%d %s %d %.2f\n",a[i].id,a[i].nombre,a[i].cantidad,a[i].precio);
                total+=a[i].cantidad*a[i].precio;
            }
            printf("Valor: %.2f\n",total);
            continue;
        }
        if(op<1||op>3)continue;
        puts("ID:");
        if(scanf("%d",&id)!=1)return 1;
        p=Buscar(a,n,id);
        if(op==3&&p>=0) {
            for(int i=p;i<n-1;i++)a[i]=a[i+1];
            n--;
        }
        else if((op==1&&p<0&&n<100)||(op==2&&p>=0)) {
            Producto t= {
                0
            };
            t.id=id;
            puts("Nombre sin espacios, cantidad y precio:");
            if(scanf("%40s%d%lf",t.nombre,&t.cantidad,&t.precio)!=3)return 1;
            if(id<=0||t.cantidad<0||!isfinite(t.precio)||t.precio<0) {
                puts("Datos invalidos");
                continue;
            }
            if(op==1)p=n++;
            a[p]=t;
        }
        else {
            puts("Operacion no disponible");
            continue;
        }
        if(!Guarda(a,n)) {
            puts("Error al guardar");
            return 1;
        }
    }
    return 0;
}
