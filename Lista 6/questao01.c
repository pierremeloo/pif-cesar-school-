#include <stdio.h>

#define TAM 10

int main ()
{

    float notas[TAM];
    float soma = 0;
    float media;
    float maior;
    float menor;
    int acimaMedia = 0;
    int i;

    for (i = 0; i < TAM; i++) {
        printf("Digite a nota do aluno %d: ", i + 1);
        scanf("%f", &notas[i]);
        soma = soma + notas[i];
    }

    media = soma / TAM;
    maior = notas[0];
    menor = notas[0];

    for (i = 1; i < TAM; i++) {
        if (notas[i] > maior) {
            maior = notas[i];
        }
        if (notas[i] < menor) {
            menor = notas[i];
        }
    }

    for (i = 0; i < TAM; i++) {
        if (notas[i] > media) {
            acimaMedia++;
        }
    }

    printf("Media da turma: %.2f\n", media);
    printf("Maior nota: %.2f\n", maior);
    printf("Menor nota: %.2f\n", menor);
    printf("Alunos acima da media: %d\n", acimaMedia);

    return 0;
}
