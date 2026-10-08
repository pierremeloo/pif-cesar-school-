#include <stdio.h>

int main() {
    int N;
    int i;
    long long int anterior = 1;
    long long int atual = 1;
    long long int proximo;

    printf("Digite o numero do termo: ");
    scanf("%d", &N);

    if (N <= 0) {
        printf("Numero de termo invalido.\n");
    } else if (N == 1) {
        printf("1\n");
        printf("Termo %d = 1\n", N);
    } else {
        printf("1 1 ");

        for (i = 3; i <= N; i++) {
            proximo = anterior + atual;
            printf("%lld ", proximo);

            anterior = atual;
            atual = proximo;
        }

        printf("\n");
        printf("Termo %d = %lld\n", N, atual);
    }

    return 0;
}
