#include <stdio.h>

int main() {
    int i;

    /* Versão com for */
    for (i = 0; i <= 100; i++) {
        printf("%d ", i);
    }

    printf("\n");

    /* Versão com while */
    i = 0;
    while (i <= 100) {
        printf("%d ", i);
        i++;
    }

    printf("\n");

    /* Versão com do-while */
    i = 0;
    do {
        printf("%d ", i);
        i++;
    } while (i <= 100);

    /*
    A estrutura for é a mais adequada neste caso,
    pois já possui inicialização, condição e incremento
    no mesmo lugar.
    */

    return 0;
}
