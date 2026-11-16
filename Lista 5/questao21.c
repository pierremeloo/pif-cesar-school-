#include <stdio.h>

#define SQR(x) ((x) * (x))
#define MAX(a,b) (((a) > (b)) ? (a) : (b))
#define MIN(a,b) (((a) < (b)) ? (a) : (b))

int main ()
{

    int numero1;
    int numero2;

    printf("Digite o primeiro numero: ");
    scanf("%d", &numero1);
    printf("Digite o segundo numero: ");
    scanf("%d", &numero2);

    printf("Quadrado de %d: %d\n", numero1, SQR(numero1));
    printf("Quadrado de %d: %d\n", numero2, SQR(numero2));
    printf("Maior: %d\n", MAX(numero1, numero2));
    printf("Menor: %d\n", MIN(numero1, numero2));

    return 0;
}
