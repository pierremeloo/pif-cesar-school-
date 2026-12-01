#include <stdio.h>

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef struct {
    Tipo tipo;
    Valor valor;
} Registro;

int main ()
{

    Registro registros[3];
    int opcao;
    int i;

    for (i = 0; i < 3; i++) {
        printf("Registro %d - tipo (0 - Inteiro, 1 - Real, 2 - Caractere): ", i + 1);
        scanf("%d", &opcao);
        registros[i].tipo = opcao;

        if (registros[i].tipo == INTEIRO) {
            printf("Digite um inteiro: ");
            scanf("%d", &registros[i].valor.i);
        } else if (registros[i].tipo == REAL) {
            printf("Digite um real: ");
            scanf("%f", &registros[i].valor.f);
        } else {
            printf("Digite um caractere: ");
            scanf(" %c", &registros[i].valor.c);
        }
    }

    printf("\n");
    for (i = 0; i < 3; i++) {
        if (registros[i].tipo == INTEIRO) {
            printf("Registro %d (inteiro): %d\n", i + 1, registros[i].valor.i);
        } else if (registros[i].tipo == REAL) {
            printf("Registro %d (real): %.2f\n", i + 1, registros[i].valor.f);
        } else {
            printf("Registro %d (caractere): %c\n", i + 1, registros[i].valor.c);
        }
    }

    printf("\nsizeof(Valor): %d bytes\n", (int) sizeof(Valor));

    // Na union todos os campos ocupam o mesmo espaco de memoria, entao o tamanho
    // dela eh o tamanho do maior campo. Aqui o int e o float tem 4 bytes cada e o
    // char tem 1 byte, por isso sizeof(Valor) eh 4. Diferente de uma struct, que
    // somaria o tamanho de todos os campos.

    return 0;
}
