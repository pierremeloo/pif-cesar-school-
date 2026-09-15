#include <stdio.h>

int main()
{
    float velocidadeKh;
    float velocidadeMs;

    printf("Digite a velocidade em km/h: ");
    scanf("%f", &velocidadeKh);

    velocidadeMs = velocidadeKh / 3.6;

    printf("Velocidade em m/s: %.2f", velocidadeMs);

    return 0;
}
