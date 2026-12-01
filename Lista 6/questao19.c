#include <stdio.h>
#include <string.h>

int main ()
{

    char nomes[5][30];
    int maisLongo = 0;
    int maisCurto = 0;
    int mesmaLetra = 0;
    int i;

    for (i = 0; i < 5; i++) {
        printf("Digite o %do nome: ", i + 1);
        scanf("%s", nomes[i]);
    }

    for (i = 1; i < 5; i++) {
        if (strlen(nomes[i]) > strlen(nomes[maisLongo])) {
            maisLongo = i;
        }
        if (strlen(nomes[i]) < strlen(nomes[maisCurto])) {
            maisCurto = i;
        }
    }

    for (i = 1; i < 5; i++) {
        if (nomes[i][0] == nomes[0][0]) {
            mesmaLetra++;
        }
    }

    printf("Nome mais longo: %s\n", nomes[maisLongo]);
    printf("Nome mais curto: %s\n", nomes[maisCurto]);
    printf("Nomes que comecam com a letra '%c': %d\n", nomes[0][0], mesmaLetra);

    return 0;
}
