#include <stdio.h>

int Primo(int n) {
    if(n<2)return 0;
    for(int i=2;i<=n/i;i++)if(n%i==0)return 0;
    return 1;
} int main(void) {
    int n;
    if(scanf("%d",&n)!=1||n<2||n>100000)return 1;
    printf("Primos:\n");
    for(int i=2;i<=n;i++)if(Primo(i))printf("%d ",i);
    printf("\nFactores: ");
    for(int i=2;i<=n/i;i++)while(n%i==0) {
        printf("%d ",i);
        n/=i;
    }
    if(n>1)printf("%d",n);
    puts("");
    return 0;
}
