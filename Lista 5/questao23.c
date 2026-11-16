#include <stdio.h>

#define DOBRO(x) x*2

int dobro(int x);

int main ()
{

    printf("Macro DOBRO(2+3): %d\n", DOBRO(2+3));
    printf("Funcao dobro(2+3): %d\n", dobro(2+3));

    // Eles diferem porque a macro apenas substitui texto, sem avaliar nada:
    // DOBRO(2+3) vira 2+3*2, e como o * tem precedencia sobre o +, o resultado eh 2+6 = 8.
    // Ja a funcao primeiro avalia o argumento 2+3 = 5 e so depois dobra, resultando em 10.

    // Corrigindo a macro com parenteses de protecao:
    #undef DOBRO
    #define DOBRO(x) ((x)*2)

    // Agora DOBRO(2+3) vira ((2+3)*2) = 10, igual ao da funcao.
    printf("Macro corrigida DOBRO(2+3): %d\n", DOBRO(2+3));

    return 0;
}

int dobro(int x)
{
    return x * 2;
}
