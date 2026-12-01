#include <stdio.h>

void lerNotas(float m[][4], int alunos);
float mediaAluno(float m[][4], int aluno);
float mediaProva(float m[][4], int alunos, int prova);

int main ()
{

    float notas[5][4];
    int i;

    lerNotas(notas, 5);

    printf("\nMedia de cada aluno:\n");
    for (i = 0; i < 5; i++) {
        printf("Aluno %d: %.2f\n", i + 1, mediaAluno(notas, i));
    }

    printf("\nMedia de cada prova:\n");
    for (i = 0; i < 4; i++) {
        printf("Prova %d: %.2f\n", i + 1, mediaProva(notas, 5, i));
    }

    return 0;
}

void lerNotas(float m[][4], int alunos)
{
    int i;
    int j;

    for (i = 0; i < alunos; i++) {
        for (j = 0; j < 4; j++) {
            printf("Nota da prova %d do aluno %d: ", j + 1, i + 1);
            scanf("%f", &m[i][j]);
        }
    }
}

float mediaAluno(float m[][4], int aluno)
{
    float soma = 0;
    int j;

    for (j = 0; j < 4; j++) {
        soma = soma + m[aluno][j];
    }

    return soma / 4;
}

float mediaProva(float m[][4], int alunos, int prova)
{
    float soma = 0;
    int i;

    for (i = 0; i < alunos; i++) {
        soma = soma + m[i][prova];
    }

    return soma / alunos;
}
