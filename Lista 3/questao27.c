#include <stdio.h>

int main() {
    int saque;
    int valor;
    int cedulas;

    printf("Digite o valor do saque: ");
    scanf("%d", &saque);

    if (saque > 0) {
        valor = saque;

        cedulas = 0;
        while (valor >= 100) {
            valor -= 100;
            cedulas++;
        }
        printf("Cedulas de R$ 100: %d\n", cedulas);

        cedulas = 0;
        while (valor >= 50) {
            valor -= 50;
            cedulas++;
        }
        printf("Cedulas de R$ 50: %d\n", cedulas);

        cedulas = 0;
        while (valor >= 20) {
            valor -= 20;
            cedulas++;
        }
        printf("Cedulas de R$ 20: %d\n", cedulas);

        cedulas = 0;
        while (valor >= 10) {
            valor -= 10;
            cedulas++;
        }
        printf("Cedulas de R$ 10: %d\n", cedulas);

        cedulas = 0;
        while (valor >= 5) {
            valor -= 5;
            cedulas++;
        }
        printf("Cedulas de R$ 5: %d\n", cedulas);

        cedulas = 0;
        while (valor >= 2) {
            valor -= 2;
            cedulas++;
        }
        printf("Cedulas de R$ 2: %d\n", cedulas);

        if (valor != 0) {
            printf("Nao foi possivel formar exatamente o valor informado.\n");
        }
    } else {
        printf("Valor de saque invalido.\n");
    }

    return 0;
}
