#include <stdio.h>

int main() {
    int N;
    int i;
    int divisores = 0;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &N);

    for (i = 1; i <= N; i++) {
        if (N % i == 0) {
            divisores++;
        }
    }

    printf("Quantidade de divisores: %d\n", divisores);

    if (N > 1 && divisores == 2) {
        printf("%d eh primo.\n", N);
    } else {
        printf("%d nao eh primo.\n", N);
    }

    return 0;
}
