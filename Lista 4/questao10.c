#include <stdio.h>

int main ()
{

    int numero;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    if (numero % 2 == 0) {
        printf("O numero eh PAR.\\n");
    } else {
        printf("O numero eh IMPAR.\\n");
    }

    if (numero > 0) {
        printf("O numero eh POSITIVO.\\n");
    } else if (numero < 0) {
        printf("O numero eh NEGATIVO.\\n");
    } else {
        printf("O numero eh ZERO.\\n");
    }

    return 0;
}
