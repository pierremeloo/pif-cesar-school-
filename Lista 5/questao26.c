#include <stdio.h>

long fibonacci(int n);

int main ()
{

    int quantidade;
    int i;

    printf("Digite a quantidade de termos: ");
    scanf("%d", &quantidade);

    if (quantidade <= 0) {
        printf("A quantidade deve ser positiva!\n");
        return 0;
    }

    printf("Sequencia de Fibonacci:\n");
    for (i = 0; i < quantidade; i++) {
        printf("%ld ", fibonacci(i));
    }
    printf("\n");

    return 0;
}

long fibonacci(int n)
{
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }

    return fibonacci(n - 1) + fibonacci(n - 2);
}

// A versao recursiva fica lenta para n grande porque recalcula os mesmos termos
// varias vezes. Por exemplo, fibonacci(5) chama fibonacci(3) duas vezes e
// fibonacci(2) tres vezes. Como cada chamada gera outras duas, o numero de
// chamadas cresce de forma exponencial (aprox. 2^n).
