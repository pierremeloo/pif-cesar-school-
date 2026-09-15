#include <stdio.h>

int main()
{
    int numero1, numero2;
    int soma, subtracao, multiplicacao;
    float divisao;

    printf("Digite o primeiro numero: ");
    scanf("%d", &numero1);

    printf("Digite o segundo numero: ");
    scanf("%d", &numero2);

    soma = numero1 + numero2;
    subtracao = numero1 - numero2;
    multiplicacao = numero1 * numero2;

    if(numero2 != 0)
    {
        divisao = (float) numero1 / numero2;
        printf("Divisao: %.2f\n", divisao);
    }
    else
    {
        printf("Nao e possivel realizar a divisao por zero.\n");
    }

    printf("Soma: %d\n", soma);
    printf("Subtracao: %d\n", subtracao);
    printf("Multiplicacao: %d\n", multiplicacao);

    /* Para evitar matematicamente a divisao por zero, o divisor deve ser diferente de zero, ou seja numero2 diferente de 0. Eu poderia colocar um do while(numero2==0) para que ficasse repetindo até o usuário digitar um valor diferente de zero para o numero 2 tbm */

    return 0;
}
