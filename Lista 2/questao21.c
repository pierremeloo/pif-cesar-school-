#include <stdio.h>

int main()
{
    char caractere;

    printf("Digite um caractere: ");
    scanf(" %c", &caractere);

    printf("Codigo ASCII: %d", caractere);

    /* O numero exibido representa o codigo do caractere na tabela ASCII. */

    return 0;
}
