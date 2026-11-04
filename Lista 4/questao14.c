#include <stdio.h>

int main ()
{

    float nota;
    int faltas;
    char conceito;

    printf("Digite a nota final: ");
    scanf("%f", &nota);
    printf("Digite a quantidade de faltas: ");
    scanf("%d", &faltas);

    if (nota >= 9.0 && nota <= 10.0) {
        if (faltas <= 20) conceito = 'A';
        else conceito = 'B';
    } else if (nota >= 7.5 && nota <= 8.9) {
        if (faltas <= 20) conceito = 'B';
        else conceito = 'C';
    } else if (nota >= 5.0 && nota <= 7.4) {
        if (faltas <= 20) conceito = 'C';
        else conceito = 'D';
    } else if (nota >= 4.0 && nota <= 4.9) {
        if (faltas <= 20) conceito = 'D';
        else conceito = 'E';
    } else if (nota >= 0.0 && nota <= 3.9) {
        conceito = 'E';
    } else {
        printf("Nota invalida!\\n");
        return 0;
    }

    printf("Conceito do estudante: %c\\n", conceito);

    return 0;
}
