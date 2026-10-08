#include <stdio.h>

int main() {
    float valor;
    float soma = 0;
    float media;
    int quantidade = 0;

    printf("Digite um valor negativo para encerrar.\n");

    printf("Digite um valor: ");
    scanf("%f", &valor);

    while (valor >= 0) {
        soma += valor;
        quantidade++;

        printf("Digite um valor: ");
        scanf("%f", &valor);
    }

    if (quantidade > 0) {
        media = soma / quantidade;
    } else {
        media = 0;
    }

    printf("Quantidade de valores validos: %d\n", quantidade);
    printf("Soma total: %.2f\n", soma);
    printf("Media: %.2f\n", media);

    return 0;
}
