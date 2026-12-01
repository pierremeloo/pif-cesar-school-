#include <stdio.h>

int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main ()
{

    int vetor[8];
    int x;
    int posicao;
    int i;

    for (i = 0; i < 8; i++) {
        printf("Digite o %do numero: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    printf("Digite o valor a ser buscado: ");
    scanf("%d", &x);

    printf("Soma: %d\n", somaVetor(vetor, 8));
    printf("Maior valor: %d\n", maiorValor(vetor, 8));

    posicao = buscaValor(vetor, 8, x);
    if (posicao == -1) {
        printf("O valor %d nao existe no vetor.\n", x);
    } else {
        printf("O valor %d esta na posicao %d.\n", x, posicao);
    }

    return 0;
}

int somaVetor(int v[], int n)
{
    int soma = 0;
    int i;

    for (i = 0; i < n; i++) {
        soma = soma + v[i];
    }

    return soma;
}

int maiorValor(int v[], int n)
{
    int maior = v[0];
    int i;

    for (i = 1; i < n; i++) {
        if (v[i] > maior) {
            maior = v[i];
        }
    }

    return maior;
}

int buscaValor(int v[], int n, int x)
{
    int i;

    for (i = 0; i < n; i++) {
        if (v[i] == x) {
            return i;
        }
    }

    return -1;
}
