#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main ()
{

    int m[4][4];
    int diagonalPrincipal = 0;
    int diagonalSecundaria = 0;
    int acimaPrincipal = 0;
    int i;
    int j;

    srand(time(0));

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            m[i][j] = rand() % 20 + 1;
        }
    }

    printf("Matriz:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%4d", m[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (i == j) {
                diagonalPrincipal = diagonalPrincipal + m[i][j];
            }
            if (i + j == 3) {
                diagonalSecundaria = diagonalSecundaria + m[i][j];
            }
            if (j > i) {
                acimaPrincipal = acimaPrincipal + m[i][j];
            }
        }
    }

    printf("Soma da diagonal principal: %d\n", diagonalPrincipal);
    printf("Soma da diagonal secundaria: %d\n", diagonalSecundaria);
    printf("Soma acima da diagonal principal: %d\n", acimaPrincipal);

    return 0;
}
