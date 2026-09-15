#include <stdio.h>
#include <math.h>

int main()
{
    float lado_a;
    float lado_b;
    float hipotenusa;

    printf("Digite o valor do lado a: ");
    scanf("%f", &lado_a);

    printf("Digite o valor do lado b: ");
    scanf("%f", &lado_b);

    hipotenusa = sqrt((lado_a * lado_a) + (lado_b * lado_b));

    printf("Hipotenusa: %.2f", hipotenusa);

    return 0;
}
