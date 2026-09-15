#include <stdio.h>

int main()
{
    float alturaDegrau;
    float alturaTotal;
    int quantidadeDegraus;

    printf("Digite a altura de cada degrau em centimetros: ");
    scanf("%f", &alturaDegrau);

    printf("Digite a altura total em metros: ");
    scanf("%f", &alturaTotal);

    alturaTotal*= 100;
    quantidadeDegraus = (int)(alturaTotal / alturaDegrau);

    if(alturaTotal > quantidadeDegraus * alturaDegrau)
    {
        quantidadeDegraus++;
    }

    printf("Quantidade minima de degraus: %d", quantidadeDegraus);

    return 0;
}
