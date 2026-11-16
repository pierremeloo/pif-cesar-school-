#include <stdio.h>

int maior(int a, int b);

int main ()
{

    int numero1;
    int numero2;

    printf("Digite o primeiro numero: ");
    scanf("%d", &numero1);
    printf("Digite o segundo numero: ");
    scanf("%d", &numero2);

    printf("O maior numero eh: %d\n", maior(numero1, numero2));

    return 0;
}

int maior(int a, int b)
{
    if (a > b) {
        return a;
    }

    return b;
}
