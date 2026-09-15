#include <stdio.h>

int main()
{
    char letraMaiuscula;
    char letraMinuscula;

    printf("Digite uma letra maiuscula: ");
    scanf(" %c", &letraMaiuscula);

    letraMinuscula = letraMaiuscula - 'A' + 'a';

    printf("Letra minuscula: %c", letraMinuscula);

    return 0;
}
