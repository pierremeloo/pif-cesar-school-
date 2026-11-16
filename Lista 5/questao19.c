#include <stdio.h>

void contagem(int n);
void contagemCrescente(int n);

int main ()
{

    int numero;

    printf("Digite um numero positivo: ");
    scanf("%d", &numero);

    if (numero <= 0) {
        printf("O numero deve ser positivo!\n");
        return 0;
    }

    printf("Contagem regressiva:\n");
    contagem(numero);

    printf("Contagem crescente:\n");
    contagemCrescente(numero);

    return 0;
}

void contagem(int n)
{
    // Caso base: quando n chega a 0, termina a contagem
    if (n == 0) {
        printf("Fogo!\n");
        return;
    }

    printf("%d\n", n);
    contagem(n - 1);
}

void contagemCrescente(int n)
{
    // Caso base: quando n chega a 0, nao ha mais nada a imprimir
    if (n == 0) {
        return;
    }

    // Aqui a chamada recursiva vem ANTES do printf. Entao o programa
    // desce ate o caso base e so imprime na volta (desempilhamento),
    // o que inverte a ordem: 1, 2, ..., n.
    // Na versao regressiva o printf vem ANTES da chamada recursiva,
    // entao imprime na ida (empilhamento): n, n-1, ..., 1.
    contagemCrescente(n - 1);
    printf("%d\n", n);
}
