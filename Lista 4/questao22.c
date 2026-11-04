#include <stdio.h>

int main ()
{

    float valorProduto;
    float imposto;
    float valorFinal;
    int estado;

    printf("Digite o valor do produto: ");
    scanf("%f", &valorProduto);

    printf("Digite o estado (1 = MG, 2 = SP, 3 = RJ, 4 = MS): ");
    scanf("%d", &estado);

    switch (estado) {
        case 1:
            imposto = 0.07;
            break;
        case 2:
            imposto = 0.12;
            break;
        case 3:
            imposto = 0.15;
            break;
        case 4:
            imposto = 0.08;
            break;
        default:
            printf("Codigo de estado invalido!\n");
            return 0;
    }

    valorFinal = valorProduto + valorProduto * imposto;

    printf("Preco final com imposto: R$ %.2f\n", valorFinal);

    return 0;
}
