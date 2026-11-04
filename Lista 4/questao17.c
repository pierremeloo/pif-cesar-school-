#include <stdio.h>

int main ()
{

    float valorCompra;
    float valorFinal;
    float valorParcela;
    float comissao;
    int formaPagamento;

    printf("Digite o valor total da compra: ");
    scanf("%f", &valorCompra);

    printf("Digite a forma de pagamento (1 = a vista, 2 = parcelado): ");
    scanf("%d", &formaPagamento);

    if (formaPagamento == 1) {
        valorFinal = valorCompra - (valorCompra * 0.10);
        comissao = valorFinal * 0.05;

        printf("Valor final com desconto: R$ %.2f\n", valorFinal);
        printf("Comissao do vendedor: R$ %.2f\n", comissao);
    } else if (formaPagamento == 2) {
        valorParcela = valorCompra / 3.0;
        comissao = valorCompra * 0.05;

        printf("Valor de cada parcela: R$ %.2f\n", valorParcela);
        printf("Comissao do vendedor: R$ %.2f\n", comissao);
    } else {
        printf("Forma de pagamento invalida!\n");
    }

    return 0;
}
