#include <stdio.h>

typedef struct {
    char nome[50];
    int matricula;
    float nota1;
    float nota2;
} Aluno;

int main ()
{

    Aluno aluno;
    float media;

    printf("Digite o nome: ");
    scanf(" %[^\n]", aluno.nome);
    printf("Digite a matricula: ");
    scanf("%d", &aluno.matricula);
    printf("Digite a primeira nota: ");
    scanf("%f", &aluno.nota1);
    printf("Digite a segunda nota: ");
    scanf("%f", &aluno.nota2);

    media = (aluno.nota1 + aluno.nota2) / 2;

    printf("\nAluno: %s\n", aluno.nome);
    printf("Matricula: %d\n", aluno.matricula);
    printf("Media: %.2f\n", media);

    if (media >= 7) {
        printf("Aprovado\n");
    } else if (media >= 4) {
        printf("Final\n");
    } else {
        printf("Reprovado\n");
    }

    return 0;
}
