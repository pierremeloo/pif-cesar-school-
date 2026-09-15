#include <stdio.h>

int main()
{
    int numero;
    int antecessor;
    int sucessor;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    antecessor = numero;
    sucessor = numero;

    printf("Antecessor: %d\n", --antecessor);
    printf("Sucessor: %d", sucessor++);
    
    /*Eu preferi criar uma variável antecessor e sucessor que guarde o valor inicial do numero digitado, para depois apenas acrescentar no sucessor e decrescente no antecessor*/

    return 0;
}
