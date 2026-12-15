#include <stdio.h>
#include <ctype.h>

int main(int argc,char **argv) {
    if(argc!=2) {
        puts("Uso: programa archivo.txt");
        return 1;
    }
    FILE *f=fopen(argv[1],"rb");
    if(!f)return 1;
    unsigned long long bytes=0,palabras=0,lineas=0;
    int c,prev='\n',dentro=0;
    while((c=fgetc(f))!=EOF) {
        bytes++;
        if(c=='\n')lineas++;
        if(isspace((unsigned char)c))dentro=0;
        else if(!dentro) {
            palabras++;
            dentro=1;
        }
        prev=c;
    }
    if(bytes&&prev!='\n')lineas++;
    fclose(f);
    printf("Bytes: %llu\nPalabras: %llu\nLineas: %llu\n",bytes,palabras,lineas);
    return 0;
}
