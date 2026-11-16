#include <stdio.h>

int somaDigitos(int n);

int main ()
{

    int numero;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &numero);

    if (numero < 0) {
        printf("Numero invalido!\n");
        return 0;
    }

    printf("A soma dos digitos eh: %d\n", somaDigitos(numero));

    return 0;
}

int somaDigitos(int n)
{
    // Caso base: quando n chega a 0 nao ha mais digitos para somar
    if (n == 0) {
        return 0;
    }

    // Passo recursivo: ultimo digito (n % 10) + soma dos digitos do restante (n / 10)
    return (n % 10) + somaDigitos(n / 10);
}
