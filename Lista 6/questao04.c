#include <stdio.h>

int main ()
{

    int dmes[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    int dia;
    int mes;
    int diasPassados = 0;
    int diasFaltando;
    int i;

    printf("Digite o dia: ");
    scanf("%d", &dia);
    printf("Digite o mes: ");
    scanf("%d", &mes);

    if (mes < 1 || mes > 12) {
        printf("Mes invalido!\n");
        return 0;
    }

    if (dia < 1 || dia > dmes[mes - 1]) {
        printf("Dia invalido!\n");
        return 0;
    }

    for (i = 0; i < mes - 1; i++) {
        diasPassados = diasPassados + dmes[i];
    }
    diasPassados = diasPassados + dia - 1;

    diasFaltando = 365 - diasPassados - 1;

    printf("Dias passados desde 1 de janeiro: %d\n", diasPassados);
    printf("Dias que faltam para o fim do ano: %d\n", diasFaltando);

    return 0;
}
