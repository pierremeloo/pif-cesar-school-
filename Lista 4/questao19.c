#include <stdio.h>

int main ()
{

    float ladoA;
    float ladoB;
    float ladoC;

    printf("Digite os tres lados do triangulo: ");
    scanf("%f %f %f", &ladoA, &ladoB, &ladoC);

    if (ladoA > 0 && ladoB > 0 && ladoC > 0 &&
        ladoA < ladoB + ladoC &&
        ladoB < ladoA + ladoC &&
        ladoC < ladoA + ladoB) {

        if (ladoA == ladoB && ladoB == ladoC) {
            printf("Triangulo equilatero.\n");
        } else if (ladoA == ladoB || ladoA == ladoC || ladoB == ladoC) {
            printf("Triangulo isosceles.\n");
        } else {
            printf("Triangulo escaleno.\n");
        }

    } else {
        printf("Erro: Os lados fornecidos nao formam um triangulo!\n");
    }

    return 0;
}
