#include <stdio.h>
#include <ctype.h>
#include <string.h>

int Palindromo(const char s[]) {
    int i=0,j=(int)strlen(s)-1;
    while(i<j) {
        while(i<j&&!isalnum((unsigned char)s[i]))i++;
        while(i<j&&!isalnum((unsigned char)s[j]))j--;
        if(tolower((unsigned char)s[i])!=tolower((unsigned char)s[j]))return 0;
        i++;
        j--;
    }
    return 1;
} int main(void) {
    char s[256];
    if(!fgets(s,sizeof s,stdin))return 1;
    puts(Palindromo(s)?"Palindromo":"No palindromo");
    return 0;
}
