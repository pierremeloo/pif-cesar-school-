#include <stdio.h>

int main()
{
    float nota1, nota2, nota3, nota4;
    float mediaAritmetica;
    float mediaPonderada;

    printf("Digite a primeira nota: ");
    scanf("%f", &nota1);

    printf("Digite a segunda nota: ");
    scanf("%f", &nota2);

    printf("Digite a terceira nota: ");
    scanf("%f", &nota3);

    printf("Digite a quarta nota: ");
    scanf("%f", &nota4);

    mediaAritmetica = (nota1 + nota2 + nota3 + nota4) / 4.0;
    mediaPonderada = (nota1 + nota2 + 2 * nota3 + 2 * nota4) / 6.0;

    printf("Media aritmetica: %.2f\n", mediaAritmetica);
    printf("Media ponderada: %.2f", mediaPonderada);

    return 0;
}
