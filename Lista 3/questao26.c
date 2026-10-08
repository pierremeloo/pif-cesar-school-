#include <stdio.h>

int main() {
    int A;
    int B;
    int numero;
    int divisor;
    int divisores;
    int soma = 0;

    printf("Digite A: ");
    scanf("%d", &A);

    printf("Digite B: ");
    scanf("%d", &B);

    printf("Numeros primos no intervalo: ");

    for (numero = A; numero <= B; numero++) {
        divisores = 0;

        for (divisor = 1; divisor <= numero; divisor++) {
            if (numero % divisor == 0) {
                divisores++;
            }
        }

        if (numero > 1 && divisores == 2) {
            printf("%d ", numero);
            soma += numero;
        }
    }

    printf("\nSoma dos primos: %d\n", soma);

    return 0;
}
