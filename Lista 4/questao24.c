#include <stdio.h> 

int main ()
{ 

    int angulo1; 
    int angulo2; 
    int angulo3; 
    int soma; 

    printf("Digite os tres angulos do triangulo: ");
    scanf("%d %d %d", &angulo1, &angulo2, &angulo3);

    soma = angulo1 + angulo2 + angulo3;

    if (angulo1 > 0 && angulo2 > 0 && angulo3 > 0 && soma == 180) {
        if (angulo1 == 90 || angulo2 == 90 || angulo3 == 90) {
            printf("Triangulo retangulo.\n");
        } else if (angulo1 > 90 || angulo2 > 90 || angulo3 > 90) {
            printf("Triangulo obtusangulo.\n");
        } else {
            printf("Triangulo acutangulo.\n");
        }
    } else {
        printf("Angulos invalidos para formar um triangulo.\n");
    }

    return 0;
} 
