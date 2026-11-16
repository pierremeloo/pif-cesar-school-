#include <stdio.h>

float calculaSubtotal(float preco, int quantidade);
float aplicaDesconto(float valor, int opcaoPagamento);
float calculaTroco(float total, float pago);

int main ()
{

    float preco;
    int quantidade;
    int opcaoPagamento;
    float valorPago;
    float subtotal;
    float total;

    printf("Digite o preco do produto: ");
    scanf("%f", &preco);
    printf("Digite a quantidade: ");
    scanf("%d", &quantidade);
    printf("Forma de pagamento (1 - A vista com 10%% de desconto, 2 - A prazo): ");
    scanf("%d", &opcaoPagamento);

    if (opcaoPagamento != 1 && opcaoPagamento != 2) {
        printf("Forma de pagamento invalida!\n");
        return 0;
    }

    printf("Digite o valor pago: ");
    scanf("%f", &valorPago);

    subtotal = calculaSubtotal(preco, quantidade);
    total = aplicaDesconto(subtotal, opcaoPagamento);

    printf("Subtotal: %.2f\n", subtotal);
    printf("Total a pagar: %.2f\n", total);

    if (valorPago < total) {
        printf("Valor pago insuficiente!\n");
    } else {
        printf("Troco: %.2f\n", calculaTroco(total, valorPago));
    }

    return 0;
}

float calculaSubtotal(float preco, int quantidade)
{
    return preco * quantidade;
}

float aplicaDesconto(float valor, int opcaoPagamento)
{
    if (opcaoPagamento == 1) {
        return valor * 0.90;
    }

    return valor;
}

float calculaTroco(float total, float pago)
{
    return pago - total;
}
