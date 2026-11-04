#include <stdio.h> 

int main ()
{

    float notaTrabalho;
    float notaSemestral;
    float notaExame;
    float media;

    printf("Digite a nota do Trabalho de Laboratorio: ");
    scanf("%f", &notaTrabalho);
    printf("Digite a nota da Avaliacao Semestral: ");
    scanf("%f", &notaSemestral);
    printf("Digite a nota do Exame Final: ");
    scanf("%f", &notaExame);

    media = (notaTrabalho * 2 + notaSemestral * 3 + notaExame * 5) / 10.0;

    printf("Media ponderada: %.2f\\n", media);

    if (media <= 2.9) {
        printf("Situacao: Reprovado\\n");
    } else if (media <= 4.9) {
        printf("Situacao: Em Recuperacao\\n");
    } else {
        printf("Situacao: Aprovado\\n");
    }

    return 0;
}
