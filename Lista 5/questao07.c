#include <stdio.h>

int soma(int a, int b);

int main ()
{

    int numero1;
    int numero2;
    int resultado;

    printf("Digite o primeiro numero: ");
    scanf("%d", &numero1);
    printf("Digite o segundo numero: ");
    scanf("%d", &numero2);

    resultado = soma(numero1, numero2);

    printf("A soma eh: %d\n", resultado);

    return 0;
}

int soma(int a, int b)
{
    return a + b;
}
