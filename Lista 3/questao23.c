#include <stdio.h>

int main() {
    int L;
    int i;
    int j;

    printf("Digite a dimensao do quadrado: ");
    scanf("%d", &L);

    if (L >= 3 && L <= 20) {
        for (i = 1; i <= L; i++) {
            for (j = 1; j <= L; j++) {
                if (i == 1 || i == L || j == 1 || j == L) {
                    printf("X");
                } else {
                    printf(" ");
                }
            }

            printf("\n");
        }
    } else {
        printf("Dimensao invalida.\n");
    }

    return 0;
}
