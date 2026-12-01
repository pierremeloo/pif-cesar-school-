#include <stdio.h>
#include <string.h>

int main ()
{

    char nome1[30];
    char nome2[30];
    char nome3[30];
    char aux[30];

    printf("Digite o primeiro nome: ");
    scanf("%s", nome1);
    printf("Digite o segundo nome: ");
    scanf("%s", nome2);
    printf("Digite o terceiro nome: ");
    scanf("%s", nome3);

    if (strcmp(nome1, nome2) > 0) {
        strcpy(aux, nome1);
        strcpy(nome1, nome2);
        strcpy(nome2, aux);
    }

    if (strcmp(nome1, nome3) > 0) {
        strcpy(aux, nome1);
        strcpy(nome1, nome3);
        strcpy(nome3, aux);
    }

    if (strcmp(nome2, nome3) > 0) {
        strcpy(aux, nome2);
        strcpy(nome2, nome3);
        strcpy(nome3, aux);
    }

    printf("Ordem alfabetica:\n");
    printf("%s\n", nome1);
    printf("%s\n", nome2);
    printf("%s\n", nome3);

    return 0;
}
