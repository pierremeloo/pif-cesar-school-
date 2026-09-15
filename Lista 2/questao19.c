#include <stdio.h>

int main()
{
    int dias;
    float salarioBruto;
    float salarioLiquido;

    printf("Digite o numero de dias trabalhados: ");
    scanf("%d", &dias);

    salarioBruto = dias * 30.0;
    salarioLiquido = salarioBruto - (salarioBruto * 0.08);

    printf("Salario bruto: R$ %.2f\n", salarioBruto);
    printf("Salario liquido: R$ %.2f", salarioLiquido);

    return 0;
}
