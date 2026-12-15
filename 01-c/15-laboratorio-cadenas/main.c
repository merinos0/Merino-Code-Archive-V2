#include <stdio.h>

int TamCad(const char s[]) {
    int n=0;
    while(s[n]&&s[n]!='\n')n++;
    return n;
} void CopyCad(char d[],const char s[]) {
    int i=0;
    while(s[i]&&s[i]!='\n') {
        d[i]=s[i];
        i++;
    }
    d[i]=0;
} void InvierteCad(char d[],const char s[]) {
    int n=TamCad(s);
    for(int i=0;i<n;i++)d[i]=s[n-1-i];
    d[n]=0;
} int main(void) {
    char s[200],c[200],r[200];
    if(!fgets(s,sizeof s,stdin))return 1;
    CopyCad(c,s);
    InvierteCad(r,s);
    printf("Longitud: %d\nCopia: %s\nInversa: %s\n",TamCad(s),c,r);
    return 0;
}
