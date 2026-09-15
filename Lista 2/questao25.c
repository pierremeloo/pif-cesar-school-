#include <stdio.h>

int main()
{
    float salarioBase;
    float gratificacao;
    float imposto;
    float salarioLiquido;

    printf("Digite o salario-base: ");
    scanf("%f", &salarioBase);

    gratificacao = salarioBase * 0.05;
    imposto = salarioBase * 0.07;
    salarioLiquido = salarioBase + gratificacao - imposto;


    printf("Salario liquido: R$ %.2f", salarioLiquido);

    return 0;
}
