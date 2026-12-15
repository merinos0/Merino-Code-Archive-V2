#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

#define TAM 67
#define MAX 15

const char C[TAM + 1] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789!@#$%";

int Categoria(char c)
{
    if (c >= 'a' && c <= 'z') return 1;
    if (c >= 'A' && c <= 'Z') return 2;
    if (c >= '0' && c <= '9') return 4;
    return 8;
}

void Gen_Contra(char pal[], int n)
{
    int i, tipos = 0;
    while (tipos != 15) {
        tipos = 0;
        pal[0] = C[rand() % 52];
        tipos |= Categoria(pal[0]);
        for (i = 1; i < n; i++) {
            pal[i] = C[rand() % TAM];
            tipos |= Categoria(pal[i]);
        }
    }
    pal[n] = '\0';
}

long double Potencia(int base, int n)
{
    long double p = 1;
    for (int i = 0; i < n; i++) p *= base;
    return p;
}

long double CombinacionesValidas(int n)
{
    long double dp[16] = {0}, siguiente[16];
    int cantidad[] = {26, 26, 10, 5};
    dp[1] = 26;
    dp[2] = 26;
    for (int i = 1; i < n; i++) {
        for (int m = 0; m < 16; m++) siguiente[m] = 0;
        for (int m = 0; m < 16; m++) {
            for (int j = 0; j < 4; j++) {
                siguiente[m | (1 << j)] += dp[m] * cantidad[j];
            }
        }
        for (int m = 0; m < 16; m++) dp[m] = siguiente[m];
    }
    return dp[15];
}

void Simulacion(void)
{
    char objetivo[5], intento[5];
    unsigned long intentos = 0;
    int encontrado = 0;
    objetivo[0] = C[rand() % 26];
    objetivo[1] = C[26 + rand() % 26];
    objetivo[2] = C[52 + rand() % 10];
    objetivo[3] = C[62 + rand() % 5];
    objetivo[4] = '\0';
    intento[4] = '\0';
    clock_t inicio = clock();
    for (int a = 0; a < 26 && !encontrado; a++) {
        for (int b = 26; b < 52 && !encontrado; b++) {
            for (int c = 52; c < 62 && !encontrado; c++) {
                for (int d = 62; d < 67 && !encontrado; d++) {
                    intento[0] = C[a];
                    intento[1] = C[b];
                    intento[2] = C[c];
                    intento[3] = C[d];
                    intentos++;
                    if (strcmp(intento, objetivo) == 0) encontrado = 1;
                }
            }
        }
    }
    double segundos = (double)(clock() - inicio) / CLOCKS_PER_SEC;
    printf("\n--- Simulacion de laboratorio ---\n");
    printf("Patron fijo: minuscula, mayuscula, numero, simbolo\n");
    printf("Espacio de prueba: 33800 combinaciones\n");
    printf("Cadena ficticia: %s\n", objetivo);
    printf("Coincidencia: %s\n", encontrado ? intento : "ninguna");
    printf("Intentos: %lu / 33800\n", intentos);
    printf("Tiempo CPU: %.6f s\n", segundos);
}

int main(void)
{
    char pal[MAX + 1];
    int n = 6;
    srand((unsigned)time(NULL));
    printf("CLAVE LAB | C\n");
    printf("26 minusculas + 26 mayusculas + 10 numeros + 5 simbolos\n");
    printf("Longitud de ejemplo (6-15): ");
    if (scanf("%d", &n) != 1 || n < 6 || n > MAX) {
        printf("Longitud no valida.\n");
        return 1;
    }
    Gen_Contra(pal, n);
    printf("Cadena de ejemplo: %s\n", pal);
    printf("\nLongitud | Sin restricciones | Primera letra y 4 tipos\n");
    for (int i = 6; i <= MAX; i++) {
        printf("%8d | %17.8Le | %21.8Le\n", i, Potencia(TAM, i), CombinacionesValidas(i));
    }
    Simulacion();
    return 0;
}
