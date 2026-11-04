#include <stdio.h>
#include <math.h>

int main ()
{

    float a;
    float b;
    float c;
    float delta;
    float raiz1;
    float raiz2;

    printf("Digite os coeficientes a, b e c: ");
    scanf("%f %f %f", &a, &b, &c);

    if (a != 0) {
        delta = b * b - 4 * a * c;

        if (delta < 0) {
            printf("A equacao nao possui raizes reais.\n");
        } else if (delta == 0) {
            raiz1 = -b / (2 * a);
            printf("A raiz unica eh: %.2f\n", raiz1);
        } else {
            raiz1 = (-b + sqrt(delta)) / (2 * a);
            raiz2 = (-b - sqrt(delta)) / (2 * a);

            printf("Primeira raiz: %.2f\n", raiz1);
            printf("Segunda raiz: %.2f\n", raiz2);
        }
    } else {
        printf("O coeficiente a nao pode ser zero.\n");
    }

    return 0;
}
