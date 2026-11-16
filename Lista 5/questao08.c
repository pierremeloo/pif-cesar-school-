#include <stdio.h>

float celsius(float fahr);

int main ()
{

    float fahrenheit;
    float resultado;

    printf("Digite a temperatura em graus Fahrenheit: ");
    scanf("%f", &fahrenheit);

    resultado = celsius(fahrenheit);

    printf("Temperatura em Celsius: %.2f\n", resultado);

    return 0;
}

float celsius(float fahr)
{
    return (fahr - 32) * 5 / 9;
}
