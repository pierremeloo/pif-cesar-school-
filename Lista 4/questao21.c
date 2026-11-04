#include <stdio.h>

int main ()
{

    float salario;
    float aumento;
    float novoSalario;
    int cargo;

    printf("Digite o salario atual: ");
    scanf("%f", &salario);

    printf("Digite o codigo do cargo (1 = Tecnico, 2 = Gerente, 3 = Demais Cargos): ");
    scanf("%d", &cargo);

    if (cargo == 1) {
        if (salario <= 3000) {
            aumento = salario * 0.15;
        } else {
            aumento = salario * 0.10;
        }
    } else if (cargo == 2) {
        if (salario <= 5000) {
            aumento = salario * 0.10;
        } else {
            aumento = salario * 0.05;
        }
    } else if (cargo == 3) {
        aumento = salario * 0.08;
    } else {
        printf("Codigo de cargo invalido!\n");
        return 0;
    }

    novoSalario = salario + aumento;

    printf("Valor do aumento: R$ %.2f\n", aumento);
    printf("Novo salario: R$ %.2f\n", novoSalario);

    return 0;
}
