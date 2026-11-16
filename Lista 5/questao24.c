#include <stdio.h>

// Para compilar COM depuracao, deixe a linha abaixo ativa.
// Para compilar SEM depuracao, comente a linha (// #define DEBUG).
#define DEBUG

int somaAteN(int n);

int main ()
{

    int numero;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &numero);

    if (numero <= 0) {
        printf("O numero deve ser positivo!\n");
        return 0;
    }

    printf("A soma de 1 ate %d eh: %d\n", numero, somaAteN(numero));

    // Diferenca de comportamento (exemplo com n = 3):
    // COM #define DEBUG, o programa imprime tambem a soma parcial a cada iteracao:
    //     Soma parcial (i = 1): 1
    //     Soma parcial (i = 2): 3
    //     Soma parcial (i = 3): 6
    //     A soma de 1 ate 3 eh: 6
    // SEM #define DEBUG, o pre-processador remove o bloco do #ifdef antes de compilar
    // e o programa imprime apenas:
    //     A soma de 1 ate 3 eh: 6

    return 0;
}

int somaAteN(int n)
{
    int soma = 0;
    int i;

    for (i = 1; i <= n; i++) {
        soma = soma + i;

#ifdef DEBUG
        printf("Soma parcial (i = %d): %d\n", i, soma);
#endif
    }

    return soma;
}
