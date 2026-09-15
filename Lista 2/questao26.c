#include <stdio.h>

int main()
{
    float comprimento;
    float largura;
    float precoMetro;
    float perimetro;
    float metrosArame;
    float custo;

    printf("Digite o comprimento do terreno em metros: ");
    scanf("%f", &comprimento);

    printf("Digite a largura do terreno em metros: ");
    scanf("%f", &largura);

    printf("Digite o preco do metro de arame: ");
    scanf("%f", &precoMetro);

    perimetro = 2 * (comprimento + largura);
    metrosArame = perimetro * 3;
    custo = metrosArame * precoMetro;

    printf("Metros de arame: %.2f\n", metrosArame);
    printf("Custo total: R$ %.2f", custo);

    return 0;
}
