#include <stdio.h>
#include "areas.h"

int main ()
{

    float raio;
    float baseRetangulo;
    float alturaRetangulo;
    float baseTriangulo;
    float alturaTriangulo;

    printf("Digite o raio do circulo: ");
    scanf("%f", &raio);
    printf("Digite a base do retangulo: ");
    scanf("%f", &baseRetangulo);
    printf("Digite a altura do retangulo: ");
    scanf("%f", &alturaRetangulo);
    printf("Digite a base do triangulo: ");
    scanf("%f", &baseTriangulo);
    printf("Digite a altura do triangulo: ");
    scanf("%f", &alturaTriangulo);

    printf("Area do circulo: %.2f\n", A_CIRC(raio));
    printf("Area do retangulo: %.2f\n", A_RET(baseRetangulo, alturaRetangulo));
    printf("Area do triangulo: %.2f\n", A_TRI(baseTriangulo, alturaTriangulo));

    return 0;
}
