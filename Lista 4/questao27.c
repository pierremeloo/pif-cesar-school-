#include <stdio.h> 

int main ()
{ 

    int horas; 
    float valorTotal; 

    printf("Digite a quantidade de horas inteiras: ");
    scanf("%d", &horas);

    if (horas <= 0) {
        printf("Quantidade de horas invalida!\n");
    } else {
        if (horas <= 2) {
            valorTotal = horas * 2.0;
        } else if (horas <= 4) {
            valorTotal = 2 * 2.0 + (horas - 2) * 2.5;
        } else {
            valorTotal = 2 * 2.0 + 2 * 2.5 + (horas - 4) * 3.0;
        }

        printf("Tempo total: %d horas\n", horas);
        printf("Valor final: R$ %.2f\n", valorTotal);
    }

    return 0;
} 
