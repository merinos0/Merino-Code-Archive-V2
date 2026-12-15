#include <stdio.h>
#include <string.h>
int pareja(char a,char b){return (a=='('&&b==')')||(a=='['&&b==']')||(a=='{'&&b=='}');}
int main(void){
    char texto[512],pila[512]; int tope=0;
    if(!fgets(texto,sizeof texto,stdin))return 1;
    if(!strchr(texto,'\n')&&!feof(stdin)){puts("Entrada demasiado larga");return 1;}
    for(int i=0;texto[i];i++){
        char c=texto[i];
        if(c=='('||c=='['||c=='{')pila[tope++]=c;
        if(c==')'||c==']'||c=='}'){
            if(tope==0||!pareja(pila[tope-1],c)){printf("Error en posicion %d\n",i+1);return 0;}
            tope--;
        }
    }
    puts(tope==0?"Expresion balanceada":"Faltan cierres");return 0;
}
